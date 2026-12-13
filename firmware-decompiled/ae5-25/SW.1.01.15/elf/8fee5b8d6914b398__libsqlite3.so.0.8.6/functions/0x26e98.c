// 功能：功能未能确认；可见将 1 写入 param_1 偏移 2 处的操作。
// 名称：FUN_00026e98
// 地址：0x26e98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026e98(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  uVar1 = (uint)*(ushort *)(param_1 + 2);
  if ((int)(uVar1 << 0x12) < 0) {
    FUN_0001d2c4(param_1,*param_1);
    uVar1 = (uint)*(ushort *)(param_1 + 2);
  }
  if ((int)(uVar1 << 0x15) < 0) {
    (*(code *)param_1[9])(param_1[4]);
  }
  else {
    if ((int)(uVar1 << 0x1a) < 0) {
      piVar4 = (int *)*param_1;
      piVar2 = (int *)*piVar4;
      while (piVar2 != (int *)0x0) {
        iVar3 = *piVar2;
        FUN_0001cfe0(piVar4[1],piVar2);
        piVar2 = (int *)iVar3;
      }
      *piVar4 = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[5] = 0;
      piVar4[6] = 0x10000;
      *(undefined2 *)(param_1 + 2) = 1;
      return;
    }
    if ((int)(uVar1 << 0x19) < 0) {
      piVar2 = (int *)*param_1;
      piVar2[1] = *(int *)(*piVar2 + 0xbc);
      *(int **)(*piVar2 + 0xbc) = piVar2;
      *(undefined2 *)(param_1 + 2) = 1;
      return;
    }
  }
  *(undefined2 *)(param_1 + 2) = 1;
  return;
}
