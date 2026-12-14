// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10000，返回处理结果。
// 名称：FUN_00030de8
// 地址：0x30de8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00030de8(int *param_1,int *param_2)

{
  if (*param_1 != 0) {
    return 0;
  }
  if ((param_1[1] == 0) && (param_1[2] == -0x10000)) {
    *param_2 = param_1[3];
    return 1;
  }
  return 0;
}
