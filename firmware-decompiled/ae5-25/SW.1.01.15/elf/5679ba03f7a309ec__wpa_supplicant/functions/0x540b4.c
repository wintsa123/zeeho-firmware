// 功能：功能未能确认；检查 param_4 与掩码 4 按位与的结果是否为零。
// 名称：FUN_000540b4
// 地址：0x540b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000540b4(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  byte bVar2;

  if (param_1[0x18c] != 0) {
    FUN_00053c98(param_2);
  }
  if (((int *)param_1[0x198] != (int *)0x0) && (*(int *)param_1[0x198] != 0)) {
    FUN_00053c98(param_2);
  }
  uVar1 = FUN_0005a760(param_2);
  bVar2 = *(byte *)(param_1 + 0x127) & 0xfd;
  if ((*(char *)((int)param_1 + 0x606) != '\0') && (*(char *)((int)param_1 + 0x62b) != '\0')) {
    bVar2 = bVar2 | 1;
  }
  FUN_0005a948(param_2,bVar2,0);
  if (param_3 != 0) {
    FUN_0005ac98(param_2,param_3);
  }
  if ((*(char *)(*param_1 + 3) != '\0') && (*(char *)(*param_1 + 4) != '\0')) {
    FUN_0005a9b8(param_2);
  }
  if (param_1[0x162] != 0) {
    FUN_0005aeac(param_2,(short)param_1[0x161],param_1[0x162] & 0xffff);
  }
  if ((param_4 & 4) != 0) {
    FUN_0005aba8(param_2,param_1,0);
  }
  if ((*(char *)((int)param_1 + 0x606) != '\0') && (*(char *)((int)param_1 + 0x62b) != '\0')) {
    FUN_0005af80(param_2,param_1);
  }
  FUN_0005a79c(param_2,uVar1);
  return;
}
