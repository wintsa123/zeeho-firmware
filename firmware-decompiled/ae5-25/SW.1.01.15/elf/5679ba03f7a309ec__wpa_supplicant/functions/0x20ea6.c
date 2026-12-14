// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020e90、realloc、memset，操作全局量 LAB_00020ef2、LAB_00020ef8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020ea6
// 地址：0x20ea6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00020ea6(int *param_1,size_t param_2)

{
  int iVar1;
  void *pvVar2;
  size_t __size;
  uint *__ptr;

  __ptr = (uint *)*param_1;
  if (__ptr == (uint *)0x0) {
    iVar1 = FUN_00020e90(param_2);
    *param_1 = iVar1;
    return -(uint)(iVar1 == 0);
  }
  __size = __ptr[1] + param_2;
  if (*__ptr < __size) {
    if ((__ptr[3] & 1) == 0) {
      __ptr = realloc(__ptr,__size + 0x10);
      if (__ptr != (uint *)0x0) {
        memset((void *)(__ptr[1] + 0x10 + (int)__ptr),0,param_2);
        __ptr[2] = (uint)(__ptr + 4);
        *param_1 = (int)__ptr;
        goto LAB_00020ef2;
      }
    }
    else {
      pvVar2 = realloc((void *)__ptr[2],__size);
      if (pvVar2 != (void *)0x0) {
        memset((void *)(__ptr[1] + (int)pvVar2),0,param_2);
        __ptr[2] = (uint)pvVar2;
LAB_00020ef2:
        *__ptr = __ptr[1] + param_2;
        goto LAB_00020ef8;
      }
    }
    iVar1 = -1;
  }
  else {
LAB_00020ef8:
    iVar1 = 0;
  }
  return iVar1;
}
