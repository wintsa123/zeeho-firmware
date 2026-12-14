// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c0d4、FUN_ram_02e3c0c0、FUN_ram_02e6869e、BIST，使用字符串 "[Disp][%s:%d] Invalid VPP BIST(color-bar) mod…"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02e3c0e8
// 地址：0x2e3c0e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c0e8(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0xe94);
  if (iVar1 == 0) {
    return 1;
  }
  if (param_3 == 0) {
    uVar4 = *(uint *)(iVar1 + 0x604) & 0xffffff7f;
    uVar5 = *(uint *)(iVar1 + 0x924) & 0xfffffff8;
    uVar3 = *(undefined4 *)(iVar1 + 0x628);
    FUN_ram_02e3c0d4();
    uVar2 = 0;
  }
  else {
    if (param_4 == (byte *)0x0) {
      uVar2 = 0x80800021;
    }
    else {
      uVar2 = (uint)param_4[1] << 9 | (uint)param_4[2] << 0x11 | 1 | (uint)*param_4 << 1;
    }
    uVar4 = *(uint *)(iVar1 + 0x604) | 0x81;
    uVar5 = *(uint *)(iVar1 + 0x924) | 7;
    FUN_ram_02e3c0c0(param_1);
    uVar3 = 0;
  }
  switch(param_2) {
  case 0:
    *(uint *)(iVar1 + 0x70) = uVar2;
    return 0;
  case 1:
    *(uint *)(iVar1 + 0x604) = uVar4;
    uVar2 = *(uint *)(iVar1 + 0x604) & 0xfffffeff;
    break;
  case 2:
    *(uint *)(iVar1 + 0x604) = uVar4;
    uVar2 = *(uint *)(iVar1 + 0x604) | 0x100;
    break;
  case 3:
    *(uint *)(iVar1 + 0x924) = uVar5;
    *(undefined4 *)(iVar1 + 0x934) = 0;
    *(undefined4 *)(iVar1 + 0x938) = uVar3;
    return 0;
  default:
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP BIST(color-bar) mode : %d \n",
                     "DRV_VPP_Set_ColorbarOnOff",0x149a,param_2);
    return 4;
  }
  *(uint *)(iVar1 + 0x604) = uVar2;
  return 0;
}
