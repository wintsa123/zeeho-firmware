// 功能：按字段序列化 CsrDspmConnectionDestroyReq 消息。
// 名称：CsrDspmConnectionDestroyReqSer
// 地址：0x2a1974
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmConnectionDestroyReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = __stack_chk_guard;
  uVar3 = 0;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  if (*(char *)(param_3 + 2) != '\0') {
    do {
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 4) + uVar3 * 2));
      uVar3 = uVar3 + 1 & 0xffff;
    } while (uVar3 < *(byte *)(param_3 + 2));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
