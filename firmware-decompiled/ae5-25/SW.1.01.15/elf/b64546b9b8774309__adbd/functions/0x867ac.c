// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0003d636、FUN_0003fc74、FUN_00020326、FUN_0003ffa8，使用字符串 "conf_mod.c"，并访问全局量 LAB_000868dc，根据条件分支处理。
// 名称：FUN_000867ac
// 地址：0x867ac
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000867ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int local_c;

  local_c = 1;
  bVar1 = false;
  piVar2 = (int *)FUN_00029df8(0x14,"conf_mod.c",0x163);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    iVar3 = FUN_0003d636(param_2);
    piVar2[1] = iVar3;
    iVar3 = FUN_0003d636(param_3);
    piVar2[2] = iVar3;
    piVar2[4] = 0;
    if ((piVar2[1] == 0) || (piVar2[2] == 0)) goto LAB_000868dc;
    if (*(int *)(param_1 + 8) != 0) {
      local_c = (**(code **)(param_1 + 8))(piVar2,param_4);
      bVar1 = true;
      if (local_c < 1) goto LAB_000868be;
    }
    if ((DAT_000e5264 == 0) && (DAT_000e5264 = FUN_0003fc74(), DAT_000e5264 == 0)) {
      FUN_00020326(0xe,0x73,0x41,"conf_mod.c",0x17e);
    }
    else {
      iVar3 = FUN_0003ffa8(DAT_000e5264,piVar2);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        return local_c;
      }
      FUN_00020326(0xe,0x73,0x41,"conf_mod.c",0x185);
    }
  }
LAB_000868be:
  if ((*(int *)(param_1 + 0xc) != 0) && (bVar1)) {
    (**(code **)(param_1 + 0xc))(piVar2);
  }
LAB_000868dc:
  if (piVar2 != (int *)0x0) {
    if (piVar2[1] != 0) {
      FUN_0002a054(piVar2[1]);
    }
    if (piVar2[2] != 0) {
      FUN_0002a054(piVar2[2]);
    }
    FUN_0002a054(piVar2);
  }
  return -1;
}
