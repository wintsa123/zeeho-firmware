// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff0000、0x10250000、0xfff，返回处理结果。
// 名称：FUN_000ba304
// 地址：0xba304
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000ba304(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((uVar1 & 0xffff0000) == 0x10250000) {
    *param_1 = uVar1 & 0xfff;
    return 0;
  }
  if ((uVar1 & 0xffff0000) == 0x10260000) {
    *param_1 = uVar1 & 0xffff | 0x10000;
    return 0;
  }
  *param_1 = 0xffffffff;
  return 0x3b;
}
