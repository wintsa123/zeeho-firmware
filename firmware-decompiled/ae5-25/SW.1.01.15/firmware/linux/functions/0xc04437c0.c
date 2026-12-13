// 功能：功能未能确认；可见对 div_s64_rem 的调用。
// 名称：ns_to_timespec.part.0
// 地址：0xc04437c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * ns_to_timespec_part_0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int aiStack_1c [2];

  iVar1 = div_s64_rem(param_3,param_4,1000000000,aiStack_1c);
  if (aiStack_1c[0] < 0) {
    iVar1 = iVar1 + -1;
    aiStack_1c[0] = aiStack_1c[0] + 1000000000;
  }
  *param_1 = iVar1;
  param_1[1] = aiStack_1c[0];
  return param_1;
}
