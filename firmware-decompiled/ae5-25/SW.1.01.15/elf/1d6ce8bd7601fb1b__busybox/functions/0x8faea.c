// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008faea
// 地址：0x8faea
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008faea(uint param_1)

{
  int iVar1;

  param_1 = param_1 & 0x3f;
  if (param_1 == 0) {
    return 0x2e;
  }
  if (param_1 == 1) {
    return 0x2f;
  }
  if (param_1 < 0xc) {
    return param_1 + 0x2e;
  }
  if (param_1 < 0x26) {
    iVar1 = param_1 + 0x35;
  }
  else {
    iVar1 = param_1 + 0x3b;
  }
  return iVar1;
}
