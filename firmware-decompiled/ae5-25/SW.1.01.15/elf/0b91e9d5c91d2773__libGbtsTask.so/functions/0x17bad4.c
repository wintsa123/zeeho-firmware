// 功能：实现 CsrBtHfAllowConnectCheck：初始化、分配或创建对象并建立所需关联；调用 CsrBtHfGetNumberOfRecordsInUse、CsrBtCmConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfAllowConnectCheck
// 地址：0x17bad4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAllowConnectCheck(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 local_36;
  undefined1 local_35;
  uint local_34;
  uint local_30;
  int local_2c;

  bVar1 = *(byte *)(param_1 + 0x44);
  iVar9 = 0;
  local_35 = 0;
  local_36 = 0;
  local_2c = __stack_chk_guard;
  uVar5 = CsrBtHfGetNumberOfRecordsInUse(param_1,&local_36,&local_35);
  if ((uVar5 < bVar1) && (*(char *)(param_1 + 0xc) != '\x02')) {
    uVar6 = (uint)*(byte *)(param_1 + 0x42);
    uVar5 = (uint)*(byte *)(param_1 + 0x43);
    if (uVar6 + uVar5 != 0) {
      iVar10 = 0;
      do {
        iVar8 = *(int *)(param_1 + 0x20) + iVar9;
        if (*(char *)(iVar8 + 4) == '\0') {
          bVar1 = *(byte *)(iVar8 + 0xca);
          if (bVar1 == 0) {
            *(undefined1 *)(iVar8 + 0xca) = 1;
            local_30 = CONCAT31(local_30._1_3_,bVar1);
            local_30 = (uint)CONCAT12(bVar1,(undefined2)local_30);
            if (iVar10 < (int)(uint)*(byte *)(param_1 + 0x42)) {
              uVar11 = 0x111e;
              uVar4 = *(undefined2 *)(param_1 + 0x38);
              uVar7 = 0x200408;
              uVar3 = *(undefined1 *)(param_1 + 2);
              uVar2 = *(undefined1 *)(iVar8 + 0xd);
            }
            else {
              uVar11 = 0x1108;
              uVar2 = *(undefined1 *)(iVar8 + 0xd);
              uVar7 = 0x200404;
              uVar4 = *(undefined2 *)(param_1 + 0x38);
              uVar3 = *(undefined1 *)(param_1 + 3);
            }
            local_34 = (uint)bVar1;
            CsrBtCmConnectAcceptReq_struct
                      (CSR_BT_HF_IFACEQUEUE,uVar7,0,0,uVar3,uVar4,uVar11,uVar2,
                       *(undefined1 *)(param_1 + 0x66),0,0xfa,0,local_30);
            CsrBtCmPutMessageDownstream();
            uVar6 = (uint)*(byte *)(param_1 + 0x42);
            uVar5 = (uint)*(byte *)(param_1 + 0x43);
          }
        }
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + 0xe8;
      } while (iVar10 < (int)(uVar6 + uVar5));
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
