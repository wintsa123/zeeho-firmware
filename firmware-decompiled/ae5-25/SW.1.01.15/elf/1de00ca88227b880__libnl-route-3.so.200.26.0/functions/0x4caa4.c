// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x20 处的操作。
// 名称：FUN_0004caa4
// 地址：0x4caa4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004caa4(undefined4 param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x14) != 0) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x20) = param_1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0004c9a0("ematch_set_lineno called with no buffer");
}
