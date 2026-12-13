// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0002726c
// 地址：0x2726c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002726c(undefined4 *param_1,void *param_2,size_t param_3)

{
  if (param_2 != (void *)0x0) {
    memcpy((void *)*param_1,param_2,param_3);
  }
  param_1[4] = param_3;
  param_1[3] = 0;
  return;
}
