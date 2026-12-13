// 功能：功能未能确认；可见对 operator_new、free 的调用。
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
