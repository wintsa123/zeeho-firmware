// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c，使用字符串 "allocating an item list structure"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007707a
// 地址：0x7707a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined8 * FUN_0007707a(void)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)(*xmlMalloc)(0xc);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_0007612c(0,"allocating an item list structure",0);
  }
  else {
    *puVar1 = 0;
    *(undefined8 *)((int)puVar1 + 4) = 0;
  }
  return puVar1;
}
