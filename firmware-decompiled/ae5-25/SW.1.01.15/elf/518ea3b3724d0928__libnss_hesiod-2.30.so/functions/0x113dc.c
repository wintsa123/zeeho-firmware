// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000112bc、FUN_00010fb0、coprocessor_movefromRt、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000113dc
// 地址：0x113dc
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

int FUN_000113dc(int param_1)

{
  void *__ptr;
  int iVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __ptr = (void *)FUN_000112bc();
  iVar1 = 0;
  if (__ptr != (void *)0x0) {
    iVar1 = FUN_00010fb0(*(undefined4 *)(param_1 + 8),__ptr);
    if (((iVar1 == 0) &&
        (piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
        *piVar2 == 0x6f || *piVar2 == 2)) && (*(int *)(param_1 + 0xc) != 0)) {
      iVar1 = FUN_00010fb0(*(int *)(param_1 + 0xc),__ptr);
    }
    free(__ptr);
  }
  return iVar1;
}
