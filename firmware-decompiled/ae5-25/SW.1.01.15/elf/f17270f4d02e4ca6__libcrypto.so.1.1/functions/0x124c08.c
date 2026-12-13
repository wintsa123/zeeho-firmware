// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00124c08
// 地址：0x124c08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_00124c08(size_t *param_1,int *param_2)

{
  size_t sVar1;

  if (param_2 == (int *)0x0) {
    return *param_1;
  }
  memcpy((void *)*param_2,(void *)param_1[2],*param_1);
  sVar1 = *param_1;
  *param_2 = *param_2 + sVar1;
  return sVar1;
}
