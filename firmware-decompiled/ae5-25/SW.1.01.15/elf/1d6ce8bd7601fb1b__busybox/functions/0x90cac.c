// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_00090cac
// 地址：0x90cac
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00090cac(ushort *param_1,int param_2)

{
  uint uVar1;

  uVar1 = 0;
  for (; 1 < param_2; param_2 = param_2 + -2) {
    uVar1 = uVar1 + *param_1;
    param_1 = param_1 + 1;
  }
  if (param_2 == 1) {
    uVar1 = uVar1 + (byte)*param_1;
  }
  uVar1 = (uVar1 & 0xffff) + (uVar1 >> 0x10);
  return ~(uVar1 + (uVar1 >> 0x10)) & 0xffff;
}
