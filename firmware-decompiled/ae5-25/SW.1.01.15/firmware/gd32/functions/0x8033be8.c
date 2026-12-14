// 功能：上键释放时向 0x43010100 提交 8 字节事件，两个字分别为键码 0xd2 和状态 3。
// 名称：FUN_08033be8
// 地址：0x8033be8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033be8(void)

{
  undefined4 in_r3;

  _DAT_2000770c = 0xd2;
  _DAT_20007710 = 3;
  FUN_0802af56(0x43010100,&DAT_2000770c,8,3,in_r3);
  return;
}
