// 功能：ADB 功能清理：misc_deregister 注销 ADB misc 设备，kfree 全局 ADB 设备结构并清空指针，同时 kfree 传入的设备缓冲。
// 名称：adb_function_cleanup
// 地址：0xc05dec50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adb_function_cleanup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  misc_deregister(&DAT_c082ac68);
  kfree(_DAT_c084a944);
  _DAT_c084a944 = 0;
  kfree(*(undefined4 *)(param_1 + 4),extraout_r1,extraout_r2,param_4);
  return;
}
