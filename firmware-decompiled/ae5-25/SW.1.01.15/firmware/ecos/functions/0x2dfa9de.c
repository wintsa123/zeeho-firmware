// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xaf2 处的操作。
// 名称：FUN_ram_02dfa9de
// 地址：0x2dfa9de
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dfa9de(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20 [2];

  FUN_ram_02e6869e("QT_ResetFillAudioSampleSizeMemory\n");
  *(undefined1 *)(param_1 + 0xaf2) = 0;
  iVar1 = FUN_ram_02dfa95a(param_1,*(undefined4 *)(param_1 + 0x370),local_20);
  if (iVar1 == 1) {
    iVar3 = *(int *)(param_1 + 0x9f4);
    iVar2 = *(int *)(param_1 + 0x2ac) + iVar3 * 0x5e8;
    *(undefined4 *)(param_1 + 0x5c8) = 0;
    *(undefined4 *)(param_1 + 0x5cc) = 0;
    *(undefined4 *)(param_1 + 0x5d0) = 0;
    *(undefined4 *)(param_1 + 0x5d4) = 0;
    *(int *)(param_1 + 0x994) = iVar2;
    *(undefined4 *)(iVar2 + 0x110) = 0x1000;
    *(undefined4 *)(param_1 + 0x4d0) = 0x1000;
    *(undefined4 *)(param_1 + 0x5c0) = local_20[0];
    *(undefined4 *)(param_1 + 0x5bc) = 1;
    *(undefined4 *)(param_1 + 0x5d8) = local_20[0];
    *(undefined1 *)(param_1 + 0xaf3) = 1;
    if ((iVar3 == 0) && (iVar2 = FUN_ram_02defeec(param_1), iVar2 != 1)) {
      iVar1 = 2;
    }
    if ((*(int *)(param_1 + 0x9f4) == 1) && (iVar2 = FUN_ram_02deffa4(param_1), iVar2 != 1)) {
      iVar1 = 2;
    }
    *(undefined1 *)(param_1 + 0xaf3) = 0;
  }
  return iVar1;
}
