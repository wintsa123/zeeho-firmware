// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0006b618
// 地址：0x6b618
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b618(undefined4 *param_1,void *param_2,int param_3)

{
  if (param_2 == (void *)0x0) {
    return 0xffffffff;
  }
  if (param_1[1] == param_3) {
    memcpy((void *)*param_1,param_2,param_1[1] << 2);
    return 0;
  }
  return 0xffffffff;
}
