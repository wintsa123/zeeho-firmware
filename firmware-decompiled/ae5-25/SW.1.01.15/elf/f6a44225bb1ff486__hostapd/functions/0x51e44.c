// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_len、nla_data，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：FUN_00051e44
// 地址：0x51e44
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00051e44(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar1 = nla_len();
  iVar2 = nla_data(param_1);
  uVar3 = 0;
  for (iVar4 = 0; iVar4 < (int)(uVar1 >> 2); iVar4 = iVar4 + 1) {
    uVar5 = *(uint *)(iVar2 + iVar4 * 4);
    if (uVar5 < 0xfac13) {
      switch(uVar5) {
      case 0xfac01:
        uVar3 = uVar3 | 3;
        break;
      case 0xfac02:
        uVar3 = uVar3 | 0xc;
        break;
      case 0xfac03:
        uVar3 = uVar3 | 0x20;
        break;
      case 0xfac04:
        uVar3 = uVar3 | 0x40;
        break;
      case 0xfac05:
        uVar3 = uVar3 | 0x20000;
        break;
      case 0xfac06:
        uVar3 = uVar3 | 0x40000;
        break;
      case 0xfac07:
        uVar3 = uVar3 | 0x80000;
        break;
      case 0xfac08:
        uVar3 = uVar3 | 0x10000;
        break;
      case 0xfac09:
        uVar3 = uVar3 | 0x100000;
        break;
      case 0xfac0b:
        uVar3 = uVar3 | 0x100;
        break;
      case 0xfac0c:
        uVar3 = uVar3 | 0x200;
        break;
      case 0xfac0d:
        uVar3 = uVar3 | 0x200000;
        break;
      case 0xfac0e:
        uVar3 = uVar3 | 0x1000;
        break;
      case 0xfac0f:
        uVar3 = uVar3 | 0x2000;
        break;
      case 0xfac10:
        uVar3 = uVar3 | 0x4000;
        break;
      case 0xfac11:
        uVar3 = uVar3 | 0x8000;
        break;
      case 0xfac12:
        uVar3 = uVar3 | 0x400;
      }
    }
    else if (uVar5 == 0x506f9a01) {
      uVar3 = uVar3 | 0x800000;
    }
    else if (uVar5 == 0x506f9a02) {
      uVar3 = uVar3 | 0x800;
    }
    else if (uVar5 == 0x409600) {
      uVar3 = uVar3 | 0x400000;
    }
  }
  return uVar3;
}
