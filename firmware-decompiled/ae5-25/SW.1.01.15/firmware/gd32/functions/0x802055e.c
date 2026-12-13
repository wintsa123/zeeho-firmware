// 功能：功能未能确认；可见将 1 写入 param_1 偏移 10 处的操作。
// 名称：FUN_0802055e
// 地址：0x802055e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802055e(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;

  if (param_1 == 0) {
    return 2;
  }
  if (*(char *)(param_1 + 10) == '\0') {
    uVar2 = 2;
  }
  else {
    uVar1 = FUN_0802044a();
    if (uVar1 < param_2) {
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_1 + 6);
    }
    else {
      iVar3 = *(ushort *)(param_1 + 4) + param_2;
      if (iVar3 < (int)(uint)*(ushort *)(param_1 + 8)) {
        sVar4 = (short)iVar3;
      }
      else {
        sVar4 = (short)param_2 + (*(ushort *)(param_1 + 4) - *(ushort *)(param_1 + 8));
      }
      *(short *)(param_1 + 4) = sVar4;
    }
    *(undefined1 *)(param_1 + 10) = 1;
    uVar2 = 0;
  }
  return uVar2;
}
