// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x4014 处的操作。
// 名称：FUN_000295f4
// 地址：0x295f4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000295f4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  if (*(char *)(param_1 + 0x4014) == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 4);
    iVar1 = FUN_0001b26c();
    if (((iVar1 != 0) && (iVar2 = FUN_0001af1c(uVar4), iVar2 != 0)) &&
       (iVar1 = FUN_0001f9a0(iVar1,iVar2), iVar1 == 0)) {
      FUN_00023d54("WARNING: Symbolizer was blocked from starting itself!\n");
      *(undefined1 *)(param_1 + 0x4014) = 1;
      return 0;
    }
    if (*(uint *)(param_1 + 0x4010) < 5) {
      do {
        iVar1 = FUN_000295a0(param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_00029540(param_1);
        uVar3 = *(uint *)(param_1 + 0x4010) + 1;
        *(uint *)(param_1 + 0x4010) = uVar3;
      } while (uVar3 < 5);
    }
    if (*(char *)(param_1 + 0x4014) == '\0') {
      FUN_00023d54("WARNING: Failed to use and restart external symbolizer!\n");
      *(undefined1 *)(param_1 + 0x4014) = 1;
      return 0;
    }
  }
  return 0;
}
