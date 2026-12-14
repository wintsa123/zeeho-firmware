// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4767c，操作全局量 LAB_ram_02d1fcfa、LAB_ram_02d1fd18，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d1fca8
// 地址：0x2d1fca8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1fca8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_14;

  local_14 = 0;
  uVar1 = *(undefined4 *)(param_1 + 8);
  switch(uVar1) {
  case 0:
    uVar1 = 0;
    iVar2 = param_1 + 0x14;
    goto LAB_ram_02d1fcfa;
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
    uVar1 = 4;
    iVar2 = param_1 + 0xc;
LAB_ram_02d1fcfa:
    puVar3 = &local_14;
    goto LAB_ram_02d1fd18;
  case 5:
    uVar1 = 5;
    iVar2 = param_1 + 0xc;
    puVar3 = (undefined4 *)(param_1 + 0xe);
    goto LAB_ram_02d1fd18;
  default:
    iVar2 = *(int *)(param_1 + 0xc);
    goto LAB_ram_02d1fd16;
  case 7:
    uVar1 = 7;
    iVar2 = param_1 + 0xc;
LAB_ram_02d1fd16:
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    goto LAB_ram_02d1fd18;
  }
  iVar2 = param_1 + 0xc;
  puVar3 = (undefined4 *)(param_1 + 0x18);
LAB_ram_02d1fd18:
  uVar1 = FUN_ram_02d4767c(uVar1,iVar2,puVar3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
