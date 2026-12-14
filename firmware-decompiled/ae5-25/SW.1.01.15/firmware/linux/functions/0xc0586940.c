// 功能：生成平台设备的 uevent 环境变量：写入 MODALIAS=platform:<设备名>。
// 名称：platform_uevent
// 地址：0xc0586940
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 platform_uevent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  add_uevent_var(param_2,"MODALIAS=%s%s","platform:",*(undefined4 *)(param_1 + -0x10),param_4);
  return 0;
}
