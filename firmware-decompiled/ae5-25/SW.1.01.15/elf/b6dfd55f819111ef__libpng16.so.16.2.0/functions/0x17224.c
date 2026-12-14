// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00017224
// 地址：0x17224
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

uint FUN_00017224(int param_1,uint param_2,uint param_3,int param_4)

{
  char *pcVar1;

  if ((param_1 != 0) && (param_3 < param_2)) {
    if (param_4 != 0) {
      pcVar1 = (char *)(param_4 + -1);
      while( true ) {
        pcVar1 = pcVar1 + 1;
        if ((*pcVar1 == '\0') || (param_2 - 1 <= param_3)) break;
        *(char *)(param_1 + param_3) = *pcVar1;
        param_3 = param_3 + 1;
      }
    }
    *(undefined1 *)(param_1 + param_3) = 0;
  }
  return param_3;
}
