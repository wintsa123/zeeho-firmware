// 功能：功能未能确认；可见函数指针操作。
// 名称：run_in_thread_hdl
// 地址：0x3be38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 run_in_thread_hdl(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 4;
  }
  if ((code *)*param_2 != (code *)0x0) {
    (*(code *)*param_2)(param_2[1]);
  }
  return 0;
}
