// 功能：实现 CsrBtHfCancelAcceptCheck：检查条件或比较数据并返回判断结果；调用 CsrBtHfGetNumberOfRecordsInUse、CsrBtCmCancelAcceptConnectReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfCancelAcceptCheck
// 地址：0x17ba2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfCancelAcceptCheck(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;

  iVar6 = 0;
  bVar1 = *(byte *)(param_1 + 0x44);
  local_1d = 0;
  local_1e = 0;
  local_1c = __stack_chk_guard;
  uVar2 = CsrBtHfGetNumberOfRecordsInUse(param_1,&local_1e,&local_1d);
  if (bVar1 == uVar2) {
    uVar4 = (uint)*(byte *)(param_1 + 0x42);
    uVar2 = (uint)*(byte *)(param_1 + 0x43);
    if (uVar4 + uVar2 != 0) {
      iVar7 = 0;
      do {
        iVar5 = *(int *)(param_1 + 0x20) + iVar6;
        if ((*(char *)(iVar5 + 4) == '\0') && (*(char *)(iVar5 + 0xca) != '\0')) {
          *(undefined1 *)(iVar5 + 0xca) = 0;
          if (*(char *)(iVar5 + 0xf) == '\x01') {
            uVar3 = *(undefined1 *)(param_1 + 2);
          }
          else {
            uVar3 = *(undefined1 *)(param_1 + 3);
          }
          CsrBtCmCancelAcceptConnectReq_struct
                    (CSR_BT_HF_IFACEQUEUE,uVar3,*(undefined1 *)(iVar5 + 0xd));
          CsrBtCmPutMessageDownstream();
          uVar4 = (uint)*(byte *)(param_1 + 0x42);
          uVar2 = (uint)*(byte *)(param_1 + 0x43);
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0xe8;
      } while (iVar7 < (int)(uVar4 + uVar2));
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
