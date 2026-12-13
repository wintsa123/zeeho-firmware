// 功能：功能未能确认；调用 FUN_ram_02d1445c。
// 名称：FUN_ram_02e6c310
// 地址：0x2e6c310
// 组件：eCos
// 反编译器：Ghidra 12.2

longlong FUN_ram_02e6c310(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;

  uVar1 = (int)param_2 >> 0x14 & 0x7ff;
  uVar2 = uVar1 - 0x3ff;
  if ((int)uVar2 < 0x14) {
    if ((int)uVar2 < 0) {
      *param_3 = 0;
      param_3[1] = param_2 & 0x80000000;
      return CONCAT44(param_2,param_1);
    }
    uVar1 = 0xfffff >> (uVar2 & 0x1f);
    if (param_1 != 0 || (uVar1 & param_2) != 0) {
      uVar1 = param_2 & ~uVar1;
      uVar2 = 0;
      *param_3 = 0;
      param_3[1] = uVar1;
LAB_ram_02e6c3b8:
      lVar3 = FUN_ram_02d1445c(param_1,param_2,uVar2,uVar1);
      return lVar3;
    }
    *param_3 = param_1;
    param_3[1] = param_2;
  }
  else if ((int)uVar2 < 0x34) {
    uVar1 = 0xffffffff >> (uVar1 - 0x413 & 0x1f);
    if ((uVar1 & param_1) != 0) {
      uVar2 = param_1 & ~uVar1;
      *param_3 = uVar2;
      param_3[1] = param_2;
      uVar1 = param_2;
      goto LAB_ram_02e6c3b8;
    }
    *param_3 = param_1;
    param_3[1] = param_2;
  }
  else {
    *param_3 = param_1;
    param_3[1] = param_2;
  }
  return (ulonglong)(param_2 & 0x80000000) << 0x20;
}
