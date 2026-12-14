// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、free，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e18988
// 地址：0x41e18988
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e18988(int param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  __ptr = *(void **)(param_1 + 0xc);
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  return;
}
