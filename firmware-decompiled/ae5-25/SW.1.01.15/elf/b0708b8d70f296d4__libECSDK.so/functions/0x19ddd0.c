// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0019ddd0
// 地址：0x19ddd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_0019ddd0(void *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint __n;

  iVar1 = *(int *)(param_4 + 0x54);
  __n = *(int *)(param_4 + 0x40) - iVar1;
  if (param_3 <= __n) {
    __n = param_3;
  }
  if (__n != 0) {
    memcpy(param_1,(void *)(iVar1 + *(int *)(param_4 + 0x10)),__n);
    iVar1 = *(int *)(param_4 + 0x54);
  }
  *(uint *)(param_4 + 0x54) = iVar1 + __n;
  return __n;
}
