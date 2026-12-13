// 功能：清除 all_number。
// 名称：clear_all_number
// 地址：0x12a5d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void clear_all_number(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData != 0) {
    iVar2 = hfAppInstData + param_1 * 0x3b0;
    memset((void *)(iVar2 + 0x167),0,0x40);
    *(undefined1 *)(iVar2 + 0x1a7) = 0;
    *(undefined1 *)(iVar2 + 0x1ab) = 0;
    memset((void *)(iVar2 + 0x1ac),0,0x40);
    *(undefined1 *)(iVar2 + 0x1ec) = 0;
    *(undefined1 *)(iVar2 + 0x1f0) = 0;
    memset((void *)(iVar2 + 0x1f1),0,0x40);
    *(undefined1 *)(iVar2 + 0x231) = 0;
    *(undefined1 *)(iVar2 + 0x235) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
