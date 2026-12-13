// 功能：功能未能确认；根据 *param_1 分派处理分支。
// 名称：FUN_ram_02e3fb44
// 地址：0x2e3fb44
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3fb44(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;

  switch(*param_1) {
  case 0:
    uVar1 = FUN_ram_02d74114();
    break;
  case 1:
    uVar1 = FUN_ram_02d7412c();
    break;
  case 2:
    uVar1 = FUN_ram_02d74144();
    break;
  case 3:
    uVar1 = FUN_ram_02d7415c();
    break;
  case 4:
    uVar1 = FUN_ram_02d74174();
    break;
  case 5:
    uVar1 = FUN_ram_02d7418c();
    break;
  case 6:
    iVar2 = FUN_ram_02d741a4();
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    break;
  case 7:
    uVar1 = FUN_ram_02d741d4();
    break;
  case 8:
    uVar1 = FUN_ram_02d741ec();
    break;
  case 9:
    uVar1 = FUN_ram_02d741bc();
    break;
  case 10:
    uVar1 = FUN_ram_02d74204();
    break;
  case 0xb:
    uVar1 = FUN_ram_02d7421c();
    break;
  case 0xc:
    uVar1 = FUN_ram_02d74234();
    break;
  default:
    FUN_ram_02e6869e("[Disp][%s:%d] Unknown CPS type : %d \n","DRV_CPS_Get",0x81);
    return 0;
  }
  *(undefined1 *)(param_1 + 1) = uVar1;
  return 0;
}
