// 功能：实现 CsrBtGenericSrvAppHandleSdPrim：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、CsrBtGattFreeUpstreamMessageContents，使用字符串 "####### default in SD prim handler 0x%04x,"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGenericSrvAppHandleSdPrim
// 地址：0x2c22a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGenericSrvAppHandleSdPrim(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = *(undefined2 **)(param_1 + 0x10);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"####### default in SD prim handler 0x%04x,",*puVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattFreeUpstreamMessageContents(0x11e,*(undefined4 *)(param_1 + 0x10));
  return;
}
