// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3813e、FUN_ram_02e38198，使用字符串 "[Disp][%s:%d] DMIX%d, InSel %d, LayerMode %d "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02e37918
// 地址：0x2e37918
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37918(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  if ((2 < param_1) || (2 < param_3)) {
switchD_ram_02e37960_default:
    FUN_ram_02e6869e("[Disp][%s:%d] DMIX%d, InSel %d, LayerMode %d\n","DRV_DMIX_Layer_Set",0x111,
                     param_1,param_2,param_3);
    return 4;
  }
  switch(param_2) {
  case 0:
    iVar2 = 1;
    break;
  case 1:
  case 2:
  case 6:
    goto switchD_ram_02e37960_caseD_1;
  case 3:
    iVar2 = 2;
    break;
  case 4:
    iVar2 = 3;
    break;
  case 5:
    iVar2 = 4;
    break;
  case 7:
    iVar2 = 6;
    break;
  default:
    goto switchD_ram_02e37960_default;
  }
  FUN_ram_02e3813e(param_1);
  iVar1 = *(int *)(unaff_gp + 0x800) + param_1 * 0x80;
  uVar3 = iVar2 * 2 - 2;
  *(uint *)(iVar1 + 4) = param_3 << (uVar3 & 0x1f) | *(uint *)(iVar1 + 4) & ~(3 << (uVar3 & 0x1f));
  FUN_ram_02e38198(param_1);
switchD_ram_02e37960_caseD_1:
  return 0;
}
