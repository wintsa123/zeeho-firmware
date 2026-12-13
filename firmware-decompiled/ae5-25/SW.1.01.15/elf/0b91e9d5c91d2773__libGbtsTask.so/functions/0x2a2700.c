// 功能：从输入缓冲区逐字段反序列化 CsrDspmOperatorMessageCfm 消息。
// 名称：CsrDspmOperatorMessageCfmDes
// 地址：0x2a2700
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmOperatorMessageCfmDes(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(0xc);
  local_30 = 0;
  CsrUint16Des(iVar1,param_1,&local_30);
  CsrUint16Des(iVar1 + 2,param_1,&local_30);
  CsrUint8Des(iVar1 + 4,param_1,&local_30);
  CsrUint8Des(iVar1 + 5,param_1,&local_30);
  *(undefined4 *)(iVar1 + 8) = 0;
  if (*(byte *)(iVar1 + 5) != 0) {
    iVar2 = CsrPmemAlloc((uint)*(byte *)(iVar1 + 5) << 3);
    *(int *)(iVar1 + 8) = iVar2;
    if (*(char *)(iVar1 + 5) != '\0') {
      uVar7 = 0;
      do {
        iVar6 = uVar7 * 8;
        CsrUint16Des(iVar2 + iVar6,param_1,&local_30);
        CsrUint16Des(*(int *)(iVar1 + 8) + iVar6 + 2,param_1,&local_30);
        iVar2 = *(int *)(iVar1 + 8);
        iVar4 = iVar2 + iVar6;
        *(undefined4 *)(iVar4 + 4) = 0;
        if (*(ushort *)(iVar4 + 2) != 0) {
          uVar3 = CsrPmemAlloc((uint)*(ushort *)(iVar4 + 2) << 1);
          iVar2 = *(int *)(iVar1 + 8);
          *(undefined4 *)(iVar4 + 4) = uVar3;
        }
        iVar4 = iVar2 + iVar6;
        uVar5 = 0;
        if (*(short *)(iVar4 + 2) != 0) {
          do {
            iVar2 = uVar5 * 2;
            uVar5 = uVar5 + 1 & 0xffff;
            CsrUint16Des(*(int *)(iVar4 + 4) + iVar2,param_1,&local_30);
            iVar2 = *(int *)(iVar1 + 8);
            iVar4 = iVar2 + iVar6;
          } while (uVar5 < *(ushort *)(iVar4 + 2));
        }
        uVar7 = uVar7 + 1 & 0xffff;
      } while (uVar7 < *(byte *)(iVar1 + 5));
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
