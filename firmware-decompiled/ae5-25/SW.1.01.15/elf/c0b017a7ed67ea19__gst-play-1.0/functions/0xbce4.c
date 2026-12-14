// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000bb44，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000bce4
// 地址：0xbce4
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000bce4(int *param_1)

{
  undefined4 uVar1;

  if ((param_1[2] == 0) || ((uint)param_1[1] < 2)) {
    uVar1 = 0;
  }
  else {
    param_1[2] = param_1[2] + -1;
    FUN_0000bb44(param_1,*(undefined4 *)(*param_1 + param_1[2] * 4));
    uVar1 = 1;
  }
  return uVar1;
}
