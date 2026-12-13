// 功能：功能未能确认；可见对 to_ratio_part_0 的调用。
// 名称：to_ratio
// 地址：0xc0434478
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 to_ratio(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == -1 && param_3 == -1) {
    return 0x100000;
  }
  if (param_1 == 0 && param_2 == 0) {
    return 0;
  }
  uVar1 = to_ratio_part_0(param_1);
  return uVar1;
}
