// 功能：校验显示模式时序是否符合显示器规格：读取 fb_info->monspecs（+0x170 附近）的 hfmin/hfmax、vfmin/vfmax、dclkmin/dclkmax，字段未配置或为 0 时使用默认值（29–30kHz 行频、60Hz 场频、25MHz 点时钟上限）；由 var 的 pixclock 与水平/垂直总周期像素数（考虑 sync 标志的倍频/分频）计算实际点时钟、行频和场频，全部落在规格范围内返回 0，否则返回 -EINVAL。
// 名称：fb_validate_mode
// 地址：0xc054b27c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_validate_mode(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar6 = *(uint *)(param_2 + 0x174);
  if (uVar6 == 0) {
    uVar3 = 0x3c;
    uVar9 = 25000000;
    uVar8 = 0x3c;
    uVar6 = 30000;
    uVar7 = 29000;
    uVar2 = 0;
  }
  else {
    uVar3 = (uint)*(ushort *)(param_2 + 0x188);
    if ((uVar3 == 0) || (uVar9 = *(uint *)(param_2 + 0x17c), uVar9 == 0)) {
      uVar2 = 0;
      uVar3 = 0x3c;
      uVar8 = 0x3c;
      uVar9 = 25000000;
      uVar6 = 30000;
      uVar7 = 29000;
    }
    else {
      uVar7 = *(uint *)(param_2 + 0x170);
      if ((uVar6 < uVar7) || (uVar8 = (uint)*(ushort *)(param_2 + 0x186), uVar3 < uVar8)) {
        uVar3 = 0x3c;
        uVar8 = 0x3c;
        uVar9 = 25000000;
        uVar2 = 0;
        uVar6 = 30000;
        uVar7 = 29000;
      }
      else {
        uVar2 = *(uint *)(param_2 + 0x178);
        if (uVar9 < uVar2) {
          uVar3 = 0x3c;
          uVar8 = 0x3c;
          uVar9 = 25000000;
          uVar2 = 0;
          uVar6 = 30000;
          uVar7 = 29000;
        }
      }
    }
  }
  if (param_1[0x19] != 0) {
    iVar1 = __udivsi3(1000000000);
    uVar10 = iVar1 * 1000;
    iVar1 = param_1[0x21];
    uVar4 = param_1[1] + param_1[0x1d] + param_1[0x1f] + param_1[0x1c];
    if (iVar1 << 0x1f < 0) {
      uVar4 = uVar4 >> 1;
    }
    if (iVar1 << 0x1e < 0) {
      uVar4 = uVar4 << 1;
    }
    iVar1 = __udivsi3(uVar10,param_1[0x1b] + *param_1 + param_1[0x1e] + param_1[0x1a],iVar1,
                      iVar1 << 0x1e,param_4);
    uVar5 = ((iVar1 + 500U) / 1000) * 1000;
    uVar4 = __udivsi3(uVar5,uVar4);
    if ((uVar8 <= uVar4 && uVar4 <= uVar3) && (uVar7 <= uVar5 && uVar5 <= uVar6)) {
      if (uVar10 < uVar2 || uVar9 < uVar10) {
        return 0xffffffea;
      }
      return 0;
    }
  }
  return 0xffffffea;
}
