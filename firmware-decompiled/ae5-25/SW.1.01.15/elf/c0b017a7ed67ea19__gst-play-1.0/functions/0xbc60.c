// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000bb44，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000bc60
// 地址：0xbc60
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

bool FUN_0000bc60(int *param_1)

{
  bool bVar1;

  bVar1 = param_1[2] + 1U < (uint)param_1[1];
  if (bVar1) {
    param_1[2] = param_1[2] + 1;
    FUN_0000bb44(param_1,*(undefined4 *)(*param_1 + param_1[2] * 4));
  }
  return bVar1;
}
