// 功能：创建 WebRTC 噪声抑制实例：分配 0x6390 字节上下文并清零初始化标记。
// 名称：WebRtcNs_Create
// 地址：0x876c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNs_Create(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = malloc(0x6390);
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)((int)pvVar1 + 0xfa4) = 0;
  return 0;
}
