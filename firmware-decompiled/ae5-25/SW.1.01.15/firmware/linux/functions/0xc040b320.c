// 功能：功能未能确认；可见对 __vfp_single_normaliseround 的调用。
// 名称：vfp_single_fsito
// 地址：0xc040b320
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_fsito(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined2 uStack_10;
  ushort uStack_e;
  int iStack_c;

  uStack_e = (ushort)((uint)param_3 >> 0x10) & 0x8000;
  uStack_10 = 0x9d;
  if (param_3 < 0) {
    param_3 = -param_3;
  }
  iStack_c = param_3;
  __vfp_single_normaliseround(param_1,&uStack_10,param_4,0);
  return;
}
