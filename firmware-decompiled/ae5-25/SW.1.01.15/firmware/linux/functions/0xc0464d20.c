// 功能：功能未能确认；可见对 oom_badness_part_0 的调用。
// 名称：oom_badness
// 地址：0xc0464d20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 oom_badness(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x1ec) == 1) || (*(int *)(param_1 + 0xc) << 10 < 0)) {
    return 0;
  }
  uVar1 = oom_badness_part_0(param_1,param_4);
  return uVar1;
}
