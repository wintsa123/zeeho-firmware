// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e47ac8，操作全局量 LAB_ram_02d1f962、LAB_ram_02d1f93c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d1f894
// 地址：0x2d1f894
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1f894(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(undefined4 *)(param_1 + 8);
  switch(uVar1) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    iVar3 = param_1 + 0x120;
    goto LAB_ram_02d1f962;
  case 5:
    iVar3 = param_1 + 0x20;
    goto LAB_ram_02d1f962;
  case 6:
    uVar1 = 6;
    break;
  case 7:
    uVar1 = 7;
    break;
  case 8:
    uVar1 = 8;
    goto LAB_ram_02d1f93c;
  case 9:
    uVar1 = 9;
    break;
  case 10:
    uVar1 = 10;
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = param_1 + 0x10;
    goto LAB_ram_02d1f964;
  case 0xb:
    uVar1 = 0xb;
    break;
  default:
    iVar3 = *(int *)(param_1 + 0x10);
    goto LAB_ram_02d1f962;
  case 0xd:
    uVar1 = 0xd;
    break;
  case 0xe:
    uVar1 = 0xe;
    break;
  case 0xf:
    uVar1 = 0xf;
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = param_1 + 0x18;
    goto LAB_ram_02d1f964;
  case 0x12:
    uVar1 = 0x12;
    goto LAB_ram_02d1f93c;
  case 0x13:
    uVar1 = 0x13;
    break;
  case 0x14:
    uVar1 = 0x14;
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = param_1 + 0x14;
    goto LAB_ram_02d1f964;
  case 0x15:
    uVar1 = 0x15;
LAB_ram_02d1f93c:
    iVar2 = param_1 + 0x14;
    iVar3 = *(int *)(param_1 + 0x10);
    goto LAB_ram_02d1f964;
  case 0x18:
  case 0x1a:
  case 0x1c:
  case 0x1e:
  case 0x20:
    iVar3 = param_1 + 0x14;
LAB_ram_02d1f962:
    iVar2 = *(int *)(param_1 + 0xc);
    goto LAB_ram_02d1f964;
  case 0x21:
    uVar1 = 0x21;
    break;
  case 0x22:
    uVar1 = 0x22;
    break;
  case 0x23:
    uVar1 = 0x23;
    break;
  case 0x24:
    uVar1 = 0x24;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = param_1 + 0x14;
LAB_ram_02d1f964:
  uVar1 = FUN_ram_02e47ac8(uVar1,iVar2,iVar3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
