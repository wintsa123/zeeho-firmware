// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02dbaa74
// 地址：0x2dbaa74
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dbaa74(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;

  if (param_1 == 0) {
    return -1;
  }
  if (param_2 == 0) {
    return -0x18;
  }
  if (*(int *)(param_1 + 0x590) == 0) {
    return -0xd;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x60);
  iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x5c0),param_2,pcVar2);
  if ((iVar1 == -0x26) && (*(int *)(param_1 + 0x590) - 9U < 5)) {
    iVar1 = FUN_ram_02dba958(param_1,param_2);
    return iVar1;
  }
  return iVar1;
}
