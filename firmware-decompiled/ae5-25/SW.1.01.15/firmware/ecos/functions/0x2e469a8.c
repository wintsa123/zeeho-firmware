// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc、FUN_ram_02d10b6c、FUN_ram_02e6a016、FUN_ram_02e6a07a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e469a8
// 地址：0x2e469a8
// 组件：eCos
// 反编译器：Ghidra 12.2

int * FUN_ram_02e469a8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_ram_02e6a0cc(param_2 + 0x78 + param_1);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar3 = piVar1 + 0x1e;
  FUN_ram_02d10b6c(piVar1,0,0x78);
  piVar1[1] = param_1;
  piVar1[0x10] = param_2;
  piVar1[0x11] = param_3;
  *piVar1 = (int)piVar3;
  FUN_ram_02e6a016(piVar3,param_1,piVar1 + 2,piVar1 + 3);
  piVar1[0xd] = *piVar1;
  iVar2 = *piVar1 + piVar1[1];
  piVar1[0xe] = iVar2;
  if ((piVar1[0x10] == 0) || (piVar1[0x11] == 0)) {
    piVar1[0x1d] = iVar2;
    piVar1[0x1c] = iVar2;
  }
  else {
    piVar1[0xf] = (int)piVar3 + param_1;
    if ((int)piVar3 + param_1 != 0) {
      FUN_ram_02e6a07a();
      piVar1[0x1c] = piVar1[0xf];
      piVar1[0x1d] = piVar1[0x10] + piVar1[0xf];
    }
  }
  return piVar1;
}
