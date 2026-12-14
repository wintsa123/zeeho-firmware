// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000252ba、FUN_000ce024、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ce0f8
// 地址：0xce0f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ce0f8(undefined4 param_1,void *param_2,uint param_3)

{
  void *__ptr;
  int iVar1;
  int iVar2;

  memset(param_2,0,param_3 << 2);
  if ((param_3 >> 0x1d == 0) && (__ptr = (void *)FUN_000252ba(param_3 << 3), __ptr != (void *)0x0))
  {
    iVar2 = FUN_000ce024(param_1,__ptr,param_3);
    for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
      *(undefined4 *)((int)param_2 + iVar1 * 4) = *(undefined4 *)((int)__ptr + iVar1 * 8);
    }
    free(__ptr);
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
