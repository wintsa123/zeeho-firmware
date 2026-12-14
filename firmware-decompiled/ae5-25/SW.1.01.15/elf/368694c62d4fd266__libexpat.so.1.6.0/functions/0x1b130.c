// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b130
// 地址：0x1b130
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

bool FUN_0001b130(char *param_1,undefined4 *param_2)

{
  bool bVar1;

  if (*param_1 == 'X') {
    bVar1 = true;
  }
  else {
    if (*param_1 != 'x') {
      return true;
    }
    bVar1 = false;
  }
  if (param_1[1] == 'M') {
    return (param_1[2] & 0xdfU) != 0x4c;
  }
  if (param_1[1] != 'm') {
    return true;
  }
  if (param_1[2] != 'L') {
    if (param_1[2] != 'l') {
      return true;
    }
    if (!bVar1) {
      *param_2 = 0xc;
      return true;
    }
  }
  return false;
}
