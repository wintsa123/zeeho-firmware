// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e68bd6、FUN_ram_02e68be4、FUN_ram_02e68bbe，操作全局量 LAB_ram_02e6764a、LAB_ram_02e6761e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e675aa
// 地址：0x2e675aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e675aa(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  piVar3 = *(int **)(param_1 + 0x14);
  iVar4 = piVar3[3];
  iVar5 = piVar3[4];
  iVar6 = *piVar3;
  FUN_ram_02e68ba6(iVar4);
  while (*(int *)(iVar4 + 0x30) != 0) {
    FUN_ram_02e68bd6(iVar4 + 0x14);
  }
  if ((*(int *)(iVar5 + 0xf0) == 0) || (piVar3[7] == 0)) {
    uVar2 = 0xffffffea;
    goto LAB_ram_02e6764a;
  }
  *(undefined4 *)(iVar4 + 0x30) = 1;
  if (param_2 == 0x781) {
    piVar3[9] = piVar3[9] + 1;
    iVar1 = *(int *)(iVar5 + 0xf4) + 1;
LAB_ram_02e6761e:
    *(int *)(iVar5 + 0xf4) = iVar1;
  }
  else if (param_2 == 0x782) {
    piVar3[9] = piVar3[9] + -1;
    iVar1 = *(int *)(iVar5 + 0xf4) + -1;
    goto LAB_ram_02e6761e;
  }
  uVar2 = (**(code **)(iVar6 + 0xc))(piVar3,param_2,param_3,param_4,*(code **)(iVar6 + 0xc));
  *(undefined4 *)(iVar4 + 0x30) = 0;
  FUN_ram_02e68be4(iVar4 + 0x14);
LAB_ram_02e6764a:
  FUN_ram_02e68bbe(iVar4);
  return uVar2;
}
