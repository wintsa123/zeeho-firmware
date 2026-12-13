// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_00022440
// 地址：0x22440
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022440(undefined4 *param_1)

{
  *param_1 = &DAT_0003fc7c;
  if (*(char *)(param_1 + 2) != '\0') {
    __android_log_print(5,"ResourceManager","Thread %lx went out of scope while running!",param_1[1]
                       );
  }
  return param_1;
}
