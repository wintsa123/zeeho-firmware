// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b0f4、FUN_0002abe0、strlen、FUN_0002ac0a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b126
// 地址：0x8b126
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b126(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int *piVar4;

  if (*(int *)(param_1 + 0x574) == 0) {
    iVar1 = FUN_0008b0f4();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x574) == 3) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x180) & 0xc00) != 0) {
    FUN_0002abe0(*(undefined4 *)(param_1 + 300));
    pcVar3 = *(char **)(param_1 + 0x124);
    *(undefined4 *)(param_1 + 300) = 0;
    if (pcVar3 != (char *)0x0) {
      sVar2 = strlen(pcVar3);
      iVar1 = FUN_0002ac0a(*(undefined4 *)(param_1 + 0x578),param_1 + 0xe0,
                           *(undefined4 *)(param_1 + 0x100),pcVar3,sVar2,0,param_3);
      *(int *)(param_1 + 300) = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    for (piVar4 = *(int **)(param_1 + 0x57c); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      FUN_0002abe0(piVar4[6]);
      pcVar3 = (char *)piVar4[1];
      sVar2 = strlen(pcVar3);
      iVar1 = FUN_0002ac0a(*(undefined4 *)(param_1 + 0x578),param_1 + 0xe0,
                           *(undefined4 *)(param_1 + 0x100),pcVar3,sVar2,piVar4[2]);
      piVar4[6] = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}
