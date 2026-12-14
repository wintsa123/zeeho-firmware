// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001a2fc、malloc、FUN_00016098、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001626c
// 地址：0x1626c
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001626c(int param_1,uint param_2,int param_3)

{
  size_t __size;
  void *__ptr;
  undefined4 uVar1;

  if ((param_2 < 4) ||
     ((__size = FUN_0001a2fc(param_1 + 4), __size != 0 && (param_2 <= param_3 + 6U)))) {
    return 0x4f;
  }
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    uVar1 = 7;
  }
  else {
    uVar1 = FUN_00016098(__ptr,__size,param_3 + 4 + param_1,param_2 - param_3);
    free(__ptr);
  }
  return uVar1;
}
