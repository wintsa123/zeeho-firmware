// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030e0a、FUN_0002ee88、FUN_000230f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002440c
// 地址：0x2440c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002440c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint extraout_r1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;

  *(undefined1 *)(param_1 + 0x279) = 2;
  uVar2 = 0;
  if (param_2 != 0) {
    uVar4 = FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
    while (uVar2 = (uint)((ulonglong)uVar4 >> 0x20), puVar1 = (undefined4 *)uVar4,
          puVar1 != (undefined4 *)0x0) {
      *(undefined1 *)((int)puVar1 + 0x15f7) = 1;
      uVar4 = FUN_00030e0a(*puVar1);
    }
  }
  if (param_3 != 0) {
    FUN_0002ee88(param_1);
    uVar2 = extraout_r1;
  }
  for (piVar3 = *(int **)(param_1 + 0x2164); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    uVar2 = (uint)*(byte *)(piVar3 + 1);
    if ((uVar2 == 8) && (uVar2 = (uint)*(byte *)(piVar3 + 0x22), uVar2 != 0)) {
      piVar3[0x24] = 0xffffffff;
    }
  }
  FUN_000230f8(param_1,uVar2,0xffffffff,param_4);
  return;
}
