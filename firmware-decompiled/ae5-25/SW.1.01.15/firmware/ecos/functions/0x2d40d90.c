// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d348ee，使用字符串 "assertion failed: fs>0"，并访问全局量 LAB_ram_02d40dda，根据条件分支处理。
// 名称：FUN_ram_02d40d90
// 地址：0x2d40d90
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d40d90(undefined4 param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_a2;
  int iVar7;
  int iVar8;

  uVar2 = *param_2;
  iVar5 = 0;
  if (uVar2 != 0) {
    uVar1 = (int)uVar2 >> 0x1f;
    uVar3 = uVar2 + uVar1 ^ uVar1;
    iVar8 = 1;
    for (uVar2 = (0x4000 - param_4) * (0x7fe0 - param_3); uVar2 = uVar2 >> 0xf, uVar2 != 0;
        uVar2 = uVar2 * 2 * param_4) {
      if ((int)uVar3 <= iVar8) {
        uVar2 = uVar2 + 1;
        iVar5 = (uVar2 & ~uVar1) + param_3;
        goto LAB_ram_02d40dda;
      }
      param_3 = param_3 + uVar2 * 2 + 2;
      iVar8 = iVar8 + 1;
    }
    iVar7 = ((int)((0x8000 - param_3) - uVar1) >> 1) + -1;
    iVar5 = uVar3 - iVar8;
    uVar3 = iVar7 * (uint)(iVar7 < iVar5) | iVar5 * (uint)(iVar5 <= iVar7);
    iVar5 = uVar3 * 2 + 1 + uVar1 + param_3;
    uVar2 = (uint)(iVar5 != 0x8000);
    *param_2 = uVar3 + iVar8 + uVar1 ^ uVar1;
LAB_ram_02d40dda:
    if (iVar5 + uVar2 < 0x8001) {
      if (uVar2 != 0) goto LAB_ram_02d40e18;
      pcVar4 = "assertion failed: fs>0";
      uVar6 = 0x59;
    }
    else {
      pcVar4 = "assertion failed: fl+fs<=32768";
      uVar6 = 0x58;
    }
    iVar5 = FUN_ram_02d31168(pcVar4,"celt/laplace.c",uVar6);
    param_3 = extraout_a2;
  }
  uVar2 = param_3;
LAB_ram_02d40e18:
  FUN_ram_02d348ee(param_1,iVar5,uVar2 + iVar5,0xf);
  return;
}
