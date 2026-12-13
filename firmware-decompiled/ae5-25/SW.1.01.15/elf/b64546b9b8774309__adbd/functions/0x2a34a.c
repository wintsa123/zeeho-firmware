// 功能：功能未能确认；检查 DAT_000e4c48 与掩码 1 按位与的结果是否为零。
// 名称：FUN_0002a34a
// 地址：0x2a34a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a34a(void)

{
  int iVar1;
  undefined1 auStack_14 [8];
  undefined4 local_c;

  local_c = 0;
  if ((DAT_000e4c48 & 1) != 0) {
    FUN_00029488(auStack_14);
    FUN_000295ac(5,0x14,"mem_dbg.c",0x126);
    if (((DAT_000e4c48 & 2) == 0) && (iVar1 = FUN_000294e8(&DAT_000e4c60,auStack_14), iVar1 == 0)) {
      local_c = 0;
    }
    else {
      local_c = 1;
    }
    FUN_000295ac(6,0x14,"mem_dbg.c",299);
  }
  return local_c;
}
