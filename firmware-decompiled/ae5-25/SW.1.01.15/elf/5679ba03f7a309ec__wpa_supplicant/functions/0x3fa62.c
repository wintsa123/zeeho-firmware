// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3d4 处的操作。
// 名称：FUN_0003fa62
// 地址：0x3fa62
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fa62(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  code *pcVar4;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3d4) != 0) {
      FUN_000eb9d8();
      *(undefined4 *)(param_1 + 0x3d4) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x458);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x454);
    }
    iVar1 = FUN_000eb760(iVar1,param_1 + 0x44d,0x890d,0x3eaa5,param_1,0,param_3);
    *(int *)(param_1 + 0x3d4) = iVar1;
    if (iVar1 != 0) {
      pcVar4 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x15];
      if ((pcVar4 == (code *)0x0) ||
         (iVar1 = (*pcVar4)(**(undefined4 **)(param_1 + 0x3e4),param_1 + 0x4d4,param_1 + 0x4d8,
                            param_1 + 0x4dc), iVar1 < 0)) {
        puVar2 = &DAT_00157976;
        *(undefined4 *)(param_1 + 0x4d4) = 1;
        *(undefined4 *)(param_1 + 0x4d8) = 0;
      }
      else {
        puVar2 = &DAT_00157976;
        if (*(int *)(param_1 + 0x4d4) == 0) {
          puVar2 = &DAT_00101181;
        }
      }
      FUN_000204c8(2,"TDLS: TDLS operation%s supported by driver",puVar2);
      pcVar3 = "external";
      if (*(int *)(param_1 + 0x4d8) == 0) {
        pcVar3 = "internal";
      }
      FUN_000204c8(2,"TDLS: Driver uses %s link setup",pcVar3);
      pcVar3 = "supports";
      if (*(int *)(param_1 + 0x4dc) == 0) {
        pcVar3 = "does not support";
      }
      FUN_000204c8(2,"TDLS: Driver %s TDLS channel switching",pcVar3);
      return 0;
    }
    FUN_000204c8(5,"TDLS: Failed to open l2_packet connection");
  }
  return 0xffffffff;
}
