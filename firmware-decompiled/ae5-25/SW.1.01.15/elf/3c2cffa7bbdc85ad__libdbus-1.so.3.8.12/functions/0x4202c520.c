// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 8 处的操作。
// 名称：thunk_FUN_4202c4c8
// 地址：0x4202c520
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int thunk_FUN_4202c4c8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_42029ca0(0);
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_420494b8 == 0) {
    DAT_420494b8 = FUN_4202d1ec(0xc,1);
    if (DAT_420494b8 != 0) {
      iVar1 = FUN_4202d244();
      if (iVar1 != 0) goto LAB_4202c4e6;
      FUN_4202d224(DAT_420494b8);
      DAT_420494b8 = iVar1;
    }
    iVar1 = DAT_420494b8;
    FUN_42029b98(DAT_420494b8);
  }
  else {
    iVar1 = FUN_4202d244();
    if (iVar1 != 0) {
LAB_4202c4e6:
      *(undefined4 *)(iVar1 + 8) = param_1;
    }
    FUN_42029b98(0);
  }
  return iVar1;
}
