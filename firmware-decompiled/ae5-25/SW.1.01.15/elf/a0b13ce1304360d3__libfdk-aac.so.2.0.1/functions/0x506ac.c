// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000506ac
// 地址：0x506ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000506ac(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xfffff832;
  }
  if ((void *)*param_1 == (void *)0x0) {
    return 0xfffff832;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return 0;
}
