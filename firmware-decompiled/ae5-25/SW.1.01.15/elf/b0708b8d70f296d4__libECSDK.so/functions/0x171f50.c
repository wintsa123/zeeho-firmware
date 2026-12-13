// 功能：创建 SelectListener。
// 名称：createSelectListener
// 地址：0x171f50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * createSelectListener(void)

{
  void *pvVar1;
  undefined4 in_r3;

  ecLog(1,2,"INFO","[SelectListener]:createSelectListener begin",in_r3);
  pvVar1 = calloc(1,0x10);
  ecLog(1,2,"INFO","[SelectListener]:createSelectListener end");
  return pvVar1;
}
