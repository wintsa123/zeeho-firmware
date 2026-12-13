// 功能：功能未能确认；检查条件 *param_4 < 0x20。
// 名称：gckHARDWARE_PipeSelect
// 地址：0xc057c974
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_PipeSelect(undefined4 param_1,undefined4 *param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_2 != (undefined4 *)0x0 && param_4 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined4 *)0x0) {
    if (param_4 == (uint *)0x0) {
      return 0;
    }
    *param_4 = 0x20;
    return 0;
  }
  if (*param_4 < 0x20) {
    return 0xfffffff5;
  }
  bVar2 = param_3 == 1;
  if (bVar2) {
    uVar1 = 3;
  }
  else {
    uVar1 = 8;
  }
  param_2[1] = uVar1;
  if (bVar2) {
    uVar1 = 1;
  }
  param_2[6] = 0x8010e00;
  if (!bVar2) {
    uVar1 = 0;
  }
  param_2[7] = uVar1;
  *param_2 = 0x8010e03;
  param_2[2] = 0x8010e02;
  param_2[3] = 0x701;
  param_2[4] = 0x48000000;
  param_2[5] = 0x701;
  if (param_4 != (uint *)0x0) {
    *param_4 = 0x20;
  }
  return 0;
}
