// 功能：功能未能确认；写入全局状态 0x20007714、0x20007718；调用 0x802af56。
// 名称：FUN_08033bc4
// 地址：0x8033bc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033bc4(void)

{
  undefined4 in_r3;

  _DAT_20007714 = 0xd2;
  _DAT_20007718 = 1;
  FUN_0802af56(0x43010100,&DAT_20007714,8,1,in_r3);
  return;
}
