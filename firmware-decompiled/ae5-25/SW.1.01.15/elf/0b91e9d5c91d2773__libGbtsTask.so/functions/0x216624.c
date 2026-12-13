// 功能：按字段序列化 CsrBtSdReadDeviceListCfm 消息。
// 名称：CsrBtSdReadDeviceListCfmSer
// 地址：0x216624
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadDeviceListCfmSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  iVar4 = 0;
  uVar1 = *param_3;
  uVar5 = 0;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  if (*(int *)(param_3 + 4) != 0) {
    do {
      uVar5 = uVar5 + 1;
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 6) + iVar4 + 6));
      CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 6) + iVar4 + 4));
      CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 6) + iVar4));
      CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 6) + iVar4 + 8));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 6) + iVar4 + 0xc));
      CsrMemCpySer(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 6) + iVar4 + 0x10),
                   *(undefined2 *)(*(int *)(param_3 + 6) + iVar4 + 0xc));
      iVar3 = *(int *)(param_3 + 6) + iVar4;
      iVar4 = iVar4 + 0x18;
      CsrUint32Ser(param_1,param_2,*(undefined4 *)(iVar3 + 0x14));
    } while (uVar5 < *(uint *)(param_3 + 4));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
