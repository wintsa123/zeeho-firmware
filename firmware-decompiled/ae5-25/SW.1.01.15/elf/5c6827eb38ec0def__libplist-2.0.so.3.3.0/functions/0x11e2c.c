// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011e2c
// 地址：0x11e2c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011e2c(uint param_1)

{
  undefined4 *puVar1;
  size_t __size;
  void *pvVar2;

  puVar1 = malloc(0xc);
  if (param_1 < 0x1001) {
    __size = 0x1000;
  }
  else {
    __size = param_1 + 0xfff & 0xfffff000;
  }
  puVar1[2] = __size;
  pvVar2 = malloc(__size);
  *puVar1 = pvVar2;
  puVar1[1] = 0;
  return puVar1;
}
