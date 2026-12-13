// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010b1b0
// 地址：0x10b1b0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010b1b0(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  (*(code *)0x636f4c75)();
  thunk_EXT_FUN_1003dd1c(param_1);
  iVar2 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  if ((&DAT_00058619)[iVar2] == '\x01') {
    uVar1 = FUN_0011485a(&DAT_00058612 + iVar2,*(byte *)(param_1 + 0x27c) & 0x1f,
                         *(undefined2 *)(&DAT_00058610 + iVar2),*(undefined2 *)(param_1 + 0x288),
                         *(undefined1 *)(param_1 + 0x28b),1);
    *(undefined1 *)(param_1 + 0x28b) = uVar1;
  }
  return;
}
