// 功能：功能未能确认；可见对 page_get_link、readlink_copy 的调用。
// 名称：page_readlink
// 地址：0xc049ce98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_readlink(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcStack_18;
  undefined4 uStack_14;

  pcStack_18 = (code *)0x0;
  uStack_14 = 0;
  uVar1 = page_get_link(param_1,*(undefined4 *)(param_1 + 0x28),&pcStack_18);
  uVar1 = readlink_copy(param_2,param_3,uVar1);
  if (pcStack_18 != (code *)0x0) {
    (*pcStack_18)(uStack_14);
  }
  return uVar1;
}
