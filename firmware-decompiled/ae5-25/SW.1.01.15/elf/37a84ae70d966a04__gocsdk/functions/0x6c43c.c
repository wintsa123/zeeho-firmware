// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007fd48、thunk_FUN_000822e8、FUN_0007fd74、operator_new、FUN_0006c3f0，根据条件分支处理，返回处理结果。
// 名称：FUN_0006c43c
// 地址：0x6c43c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0006c43c(void)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  void *pvVar3;

  __ptr = (void *)FUN_0007fd48();
  if (__ptr != (void *)0x0) {
    iVar1 = thunk_FUN_000822e8();
    iVar2 = FUN_0007fd74(__ptr,3);
    if (iVar2 == 0 && iVar1 == 0) {
      pvVar3 = operator_new(0x3cc);
      FUN_0006c3f0(pvVar3,__ptr);
      return pvVar3;
    }
    free(__ptr);
  }
  return (void *)0x0;
}
