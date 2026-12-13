// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x48 处的操作。
// 名称：FUN_ram_02d9c45a
// 地址：0x2d9c45a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9c45a(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int unaff_gp;

  FUN_ram_02e6869e("[fn_name]:[%s], [line]: %d\n","AVD_ResetVideoDecoderBuffer",0x4c6);
  if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x4c)) {
    FUN_ram_02e6869e("entry not equal\n");
    iVar4 = *(int *)(param_1 + 0x4c) * 0x550 + 0x2a60 + *(int *)(unaff_gp + -0x1a30);
    uVar2 = *(undefined2 *)(iVar4 + 0xe);
    uVar1 = *(undefined2 *)(iVar4 + 0x10);
    *(undefined2 *)(param_1 + 0x44) = uVar2;
    *(undefined2 *)(param_1 + 0x42) = uVar1;
    *(undefined2 *)(param_1 + 0x40) = uVar2;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x4c);
  }
  if (*(int *)(param_1 + 0x48) == *(int *)(param_1 + 0x50)) {
    FUN_ram_02e6869e("entry equal(%d, %d)\n",*(undefined4 *)(param_1 + 0x48),
                     *(undefined4 *)(param_1 + 0x50));
    sVar3 = (short)*(undefined4 *)(param_1 + 0x34) + -1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined2 *)(param_1 + 0x3e) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(short *)(param_1 + 0x44) = sVar3;
    *(short *)(param_1 + 0x40) = sVar3;
    *(undefined1 *)(param_1 + 0x2d2d8) = 1;
  }
  return;
}
