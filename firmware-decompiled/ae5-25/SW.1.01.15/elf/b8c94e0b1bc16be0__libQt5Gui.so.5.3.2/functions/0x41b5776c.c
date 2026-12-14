// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7e0、0xfffff81f、0xf81f。
// 名称：FUN_41b5776c
// 地址：0x41b5776c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5776c(int *param_1,ushort *param_2,uint param_3)

{
  uint uVar1;

  uVar1 = *param_2 & 0x7e0;
  *param_2 = ((ushort)((param_3 & 0xfffff81f) * (*param_1 + 1U >> 2) >> 6) & 0xf81f |
             (ushort)(*param_1 * (param_3 & 0x7e0) + (param_3 & 0x7e0) >> 8) & 0x7e0) +
             ((ushort)((*param_2 & 0xfffff81f) * (param_1[1] + 1U >> 2) >> 6) & 0xf81f |
             (ushort)(param_1[1] * uVar1 + uVar1 >> 8) & 0x7e0);
  return;
}
