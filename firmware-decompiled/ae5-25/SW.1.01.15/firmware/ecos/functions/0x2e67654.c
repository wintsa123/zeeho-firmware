// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e68bd6、FUN_ram_02d10ba6、FUN_ram_02e68be4、FUN_ram_02e68bbe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e67654
// 地址：0x2e67654
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e67654(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(param_1 + 0x14);
  iVar2 = piVar4[3];
  iVar5 = piVar4[4];
  iVar3 = *piVar4;
  FUN_ram_02e68ba6(iVar2);
  while (*(int *)(iVar2 + 0x30) != 0) {
    FUN_ram_02e68bd6(iVar2 + 0x14);
  }
  if ((*(int *)(iVar5 + 0xf0) == 0) || (piVar4[7] == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(iVar2 + 0x30) = 1;
    if (param_2 == 0x700) {
      if (*param_4 < 0x318) {
        uVar1 = 0xffffffea;
      }
      else {
        FUN_ram_02d10ba6(param_3,piVar4[4],0x318);
        *param_4 = 0x318;
        uVar1 = 0;
      }
    }
    else {
      uVar1 = (**(code **)(iVar3 + 8))(piVar4,param_2,param_3,param_4,*(code **)(iVar3 + 8));
    }
    *(undefined4 *)(iVar2 + 0x30) = 0;
    FUN_ram_02e68be4(iVar2 + 0x14);
  }
  FUN_ram_02e68bbe(iVar2);
  return uVar1;
}
