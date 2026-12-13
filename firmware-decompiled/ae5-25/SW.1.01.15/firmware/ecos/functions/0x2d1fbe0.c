// 功能：功能未能确认；根据 uVar1 分派处理分支。
// 名称：FUN_ram_02d1fbe0
// 地址：0x2d1fbe0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1fbe0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(undefined4 *)(param_1 + 8);
  switch(uVar1) {
  case 2:
    uVar1 = 2;
    goto LAB_ram_02d1fc30;
  default:
    iVar2 = *(int *)(param_1 + 0xc);
    break;
  case 4:
    uVar1 = 4;
  case 7:
  case 8:
  case 10:
    iVar2 = param_1 + 0x14;
    break;
  case 9:
    uVar1 = 9;
    iVar2 = param_1 + 0xc;
    goto LAB_ram_02d1fc32;
  case 0xb:
    uVar1 = 0xb;
    iVar2 = param_1 + 0x18;
    break;
  case 0xd:
    uVar1 = 0xd;
LAB_ram_02d1fc30:
    iVar2 = *(int *)(param_1 + 0xc);
LAB_ram_02d1fc32:
    iVar3 = param_1 + 0x14;
    goto LAB_ram_02d1fc3c;
  }
  iVar3 = *(int *)(param_1 + 0x10);
LAB_ram_02d1fc3c:
  uVar1 = FUN_ram_02e47f20(uVar1,iVar2,iVar3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
