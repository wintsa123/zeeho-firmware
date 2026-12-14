// 功能：创建模拟 AGC 对象：分配 0x298 字节实例并清零状态字。
// 名称：WebRtcAgc_Create
// 地址：0x874e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_Create(undefined4 *param_1)

{
  void *pvVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  pvVar1 = malloc(0x298);
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)((int)pvVar1 + 0x18) = 0;
  return 0;
}
