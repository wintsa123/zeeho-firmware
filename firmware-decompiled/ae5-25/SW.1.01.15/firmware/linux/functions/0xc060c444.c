// 功能：功能未能确认；可见对 debugfs_create_dir、debugfs_create_file 的调用。
// 名称：hid_debug_register
// 地址：0xc060c444
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hid_debug_register(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = debugfs_create_dir(param_2,_DAT_c084b0b4);
  *(undefined4 *)(param_1 + 0xf0c) = uVar1;
  uVar1 = debugfs_create_file("rdesc",0x100,uVar1,param_1,&DAT_c06f629c);
  *(undefined4 *)(param_1 + 0xf10) = uVar1;
  uVar1 = debugfs_create_file("events",0x100,*(undefined4 *)(param_1 + 0xf0c),param_1,&DAT_c06f6314)
  ;
  *(undefined2 *)(param_1 + 0xf08) = 1;
  *(undefined4 *)(param_1 + 0xf14) = uVar1;
  return;
}
