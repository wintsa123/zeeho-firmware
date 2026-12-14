// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41cb6184
// 地址：0x41cb6184
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb6184(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)*param_1;
  if ((uint)(param_1[1] - (int)pcVar1) < 2) {
    return 0;
  }
  if ((*pcVar1 == *param_2) && (pcVar1[1] == param_2[1])) {
    *param_1 = pcVar1 + 2;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
