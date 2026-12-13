// 功能：创建 ABuffer。
// 名称：createABuffer
// 地址：0x170e18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * createABuffer(size_t param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = calloc(1,0x10);
  *puVar1 = resize_ABuffer;
  pvVar2 = calloc(param_1,1);
  puVar1[1] = param_1;
  puVar1[3] = pvVar2;
  puVar1[2] = param_1;
  return puVar1;
}
