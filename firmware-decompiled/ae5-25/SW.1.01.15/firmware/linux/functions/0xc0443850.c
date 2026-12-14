// 功能：将纳秒转换为 64 位 timespec64，负值通过符号处理规范化
// 名称：ns_to_timespec64
// 地址：0xc0443850
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong * ns_to_timespec64(longlong *param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  int aiStack_1c [2];

  if (param_3 == 0 && param_4 == 0) {
    *(int *)param_1 = param_3;
    *(int *)((int)param_1 + 4) = param_4;
    *(undefined4 *)(param_1 + 1) = 0;
    return param_1;
  }
  lVar1 = div_s64_rem(param_3,param_4,1000000000,aiStack_1c);
  if (aiStack_1c[0] < 0) {
    aiStack_1c[0] = aiStack_1c[0] + 1000000000;
    lVar1 = lVar1 + -1;
  }
  *param_1 = lVar1;
  *(int *)(param_1 + 1) = aiStack_1c[0];
  return param_1;
}
