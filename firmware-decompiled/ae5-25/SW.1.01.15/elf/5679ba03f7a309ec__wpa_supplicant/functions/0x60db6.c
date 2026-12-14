// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a948，根据条件分支处理。
// 名称：FUN_00060db6
// 地址：0x60db6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060db6(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)param_1[1];
  piVar3 = (int *)*param_1;
  if (*piVar2 == 0) {
    uVar1 = 1;
  }
  else if (*piVar2 == 2) {
    uVar1 = 0x23;
  }
  else {
    uVar1 = 3;
  }
  if (*(int *)(*piVar3 + 0x884) != 0) {
    uVar1 = uVar1 | 8;
  }
  if (param_1[4] != 0) {
    uVar1 = uVar1 | 0x40;
  }
  if (piVar3[0x167] != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((uint)piVar2[3] <= (uint)param_1[3]) {
    uVar1 = uVar1 | 4;
  }
  if (piVar2[0xe] != 0) {
    uVar1 = uVar1 | 0x80;
  }
  FUN_0005a948(param_2,*(byte *)(piVar3 + 0x127) & 0xfd,uVar1);
  return;
}
