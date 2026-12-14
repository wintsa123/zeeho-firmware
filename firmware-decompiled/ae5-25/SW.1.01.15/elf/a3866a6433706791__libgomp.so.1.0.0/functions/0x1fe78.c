// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fe78
// 地址：0x1fe78
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001fe78(void)

{
  void *__ptr;
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = *(undefined4 **)(iVar1 + 0x30);
  __ptr = (void *)puVar2[7];
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  *(undefined4 *)(iVar1 + 0x30) = *puVar2;
  return;
}
