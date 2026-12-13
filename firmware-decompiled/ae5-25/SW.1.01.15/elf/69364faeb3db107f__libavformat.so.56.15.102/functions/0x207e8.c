// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_000207e8
// 地址：0x207e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000207e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [20];
  int local_54;
  int local_50;

  memset(auStack_68,0,0x58);
  iVar1 = FUN_0001fe8c(0,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),auStack_68);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if ((local_54 != 0) && (uVar2 = 0, local_50 != 0)) {
      uVar2 = 0x21;
    }
  }
  FUN_0001f574(auStack_68);
  return uVar2;
}
