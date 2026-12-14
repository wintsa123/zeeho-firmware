// 功能：自定义一键按下时向 0x43010100 提交 8 字节事件，两个字分别为键码 0xd8 和状态 1。
// 名称：FUN_08033f10
// 地址：0x8033f10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033f10(void)

{
  undefined4 in_r3;

  _DAT_200076a4 = 0xd8;
  _DAT_200076a8 = 1;
  FUN_0802af56(0x43010100,&DAT_200076a4,8,1,in_r3);
  return;
}
