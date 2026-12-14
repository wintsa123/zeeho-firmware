// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_0002571c
// 地址：0x2571c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002571c(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  while (param_3 != 0) {
    uVar1 = param_3 - 1;
    *(char *)(param_2 + uVar1 * 2 + 1) =
         (char)((ushort)*(undefined2 *)(param_1 + (param_3 + 0x7fffffff) * 2) >> 8);
    *(char *)(param_2 + uVar1 * 2) = (char)*(undefined2 *)(param_1 + (param_3 + 0x7fffffff) * 2);
    param_3 = uVar1 & 0xff;
  }
  return;
}
