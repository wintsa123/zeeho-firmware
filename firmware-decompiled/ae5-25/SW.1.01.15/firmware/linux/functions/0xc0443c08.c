// 功能：功能未能确认；可见对 CARRY4、SBORROW4 的调用。
// 名称：timespec64_add_safe
// 地址：0xc0443c08
// 组件：Linux
// 反编译器：Ghidra 12.2

void timespec64_add_safe(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                        undefined4 param_6,uint param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;

  uVar1 = param_5 + param_9;
  iVar2 = (int)uVar1 >> 0x1f;
  uVar3 = param_3 + param_7;
  uVar4 = param_4 + param_8 + (uint)CARRY4(param_3,param_7);
  if ((int)(-(uint)(999999999 < uVar1) - iVar2) < 0 !=
      (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(999999999 < uVar1)))) {
    do {
      bVar5 = 999999999 < uVar1;
      uVar1 = uVar1 + 0xc4653600;
      iVar2 = iVar2 + (bVar5 - 1);
      bVar5 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + bVar5;
    } while ((int)(-(uint)(999999999 < uVar1) - iVar2) < 0 !=
             (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(999999999 < uVar1))));
  }
  for (; iVar2 < 0; iVar2 = iVar2 + (uint)bVar5) {
    bVar5 = 0xc46535ff < uVar1;
    uVar1 = uVar1 + 1000000000;
    bVar6 = uVar3 != 0;
    uVar3 = uVar3 - 1;
    uVar4 = (uVar4 - 1) + (uint)bVar6;
  }
  if ((int)((param_4 - param_8) - (uint)(param_3 < param_7)) < 0 !=
      (SBORROW4(param_4,param_8) != SBORROW4(param_4 - param_8,(uint)(param_3 < param_7)))) {
    param_3 = param_7;
    param_4 = param_8;
  }
  bVar6 = SBORROW4(uVar4,param_4) != SBORROW4(uVar4 - param_4,(uint)(uVar3 < param_3));
  bVar5 = (int)((uVar4 - param_4) - (uint)(uVar3 < param_3)) < 0;
  if (bVar5 != bVar6) {
    uVar3 = 0xffffffff;
    uVar4 = 0x7fffffff;
  }
  *param_1 = uVar3;
  param_1[1] = uVar4;
  if (bVar5 != bVar6) {
    uVar1 = 0;
  }
  param_1[2] = uVar1;
  return;
}
