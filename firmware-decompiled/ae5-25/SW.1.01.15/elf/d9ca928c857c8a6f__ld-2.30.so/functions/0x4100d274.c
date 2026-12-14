// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_41013978、FUN_410131d0、FUN_4100ce14、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4100d274
// 地址：0x4100d274
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_4100d274(void)

{
  undefined4 uVar1;
  void *__ptr;
  int iVar2;

  uVar1 = _rtld_global._2080_4_;
  __ptr = malloc(_rtld_global._2072_4_ + _rtld_global._2080_4_ + 0x4c4);
  if (__ptr == (void *)0x0) {
    return 0;
  }
  iVar2 = FUN_41013978(uVar1 + 0x4c3 + (int)__ptr,uVar1);
  iVar2 = uVar1 * iVar2;
  FUN_410131d0(iVar2 + -0x4c0,0,0x4c8);
  *(void **)(iVar2 + -0x4c4) = __ptr;
  iVar2 = FUN_4100ce14(iVar2);
  if (iVar2 == 0) {
    free(__ptr);
    return 0;
  }
  return iVar2;
}
