// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00031a2c
// 地址：0x31a2c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00031a2c(byte *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint extraout_r1;
  int extraout_r2;
  undefined4 unaff_r4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_r5;
  uint uVar7;
  undefined4 unaff_r6;

  iVar4 = FUN_0003189a();
  if ((iVar4 == 0) || (uVar6 = FUN_0003192c(param_1,param_2), uVar6 == 0)) {
    uVar7 = 2;
  }
  else {
    uVar7 = uVar6 + 1;
    if (9 < uVar6) {
      iVar4 = FUN_00030ea2(99);
      uVar7 = uVar7 + iVar4;
    }
  }
  if (param_2 == 0) {
    iVar4 = 2;
  }
  else {
    while (param_1[*param_1] == 0x20) {
      *param_1 = *param_1 - 1;
    }
    iVar4 = 4;
  }
  iVar3 = iVar4 + 9;
  uVar6 = 1;
  do {
    uVar5 = uVar6;
    uVar6 = uVar5 * 10;
    if (uVar7 < uVar6) {
      uVar6 = uVar5;
      break;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != iVar3);
  cVar1 = FUN_00031850(param_1 + 1,*param_1,0x3f - iVar4,uVar5,unaff_r4,unaff_r5,unaff_r6);
  bVar2 = cVar1 + 1;
  *param_1 = bVar2;
  if (param_2 == 0) {
    param_1[bVar2] = 0x2d;
    iVar4 = extraout_r2;
  }
  else {
    param_1[bVar2] = 0x20;
    bVar2 = *param_1;
    iVar4 = 0x28;
    *param_1 = bVar2 + 1;
    param_1[(byte)(bVar2 + 1)] = 0x28;
  }
  for (; uVar6 != 0; uVar6 = uVar6 / 10) {
    cVar1 = FUN_0003debc(uVar7,uVar6,iVar4);
    bVar2 = *param_1;
    *param_1 = bVar2 + 1;
    param_1[(byte)(bVar2 + 1)] = cVar1 + 0x30;
    iVar4 = uVar6 * -0x33333333;
    uVar7 = extraout_r1;
  }
  if (param_2 != 0) {
    bVar2 = *param_1;
    *param_1 = bVar2 + 1;
    param_1[(byte)(bVar2 + 1)] = 0x29;
  }
  return;
}
