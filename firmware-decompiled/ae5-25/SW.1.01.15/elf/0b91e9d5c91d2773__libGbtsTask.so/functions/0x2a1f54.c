// 功能：按字段序列化 CsrDspmStreamConfigureCfm 消息。
// 名称：CsrDspmStreamConfigureCfmSer
// 地址：0x2a1f54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmStreamConfigureCfmSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  uVar3 = 0;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 5));
  if (*(char *)((int)param_3 + 5) != '\0') {
    do {
      iVar4 = uVar3 * 8;
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 4) + uVar3 * 8));
      uVar3 = uVar3 + 1 & 0xffff;
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 4) + iVar4 + 2));
      CsrUint32Ser(param_1,param_2,*(undefined4 *)(iVar4 + *(int *)(param_3 + 4) + 4));
    } while (uVar3 < *(byte *)((int)param_3 + 5));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
