// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041c6ce
// 地址：0x41c6ce
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c6ce(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  (*_DAT_85dc0001)();
  thunk_EXT_FUN_b4031002(param_1);
  iVar2 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  if (*(char *)(iVar2 + -0x7a23ffc2) == '\x01') {
    uVar1 = FUN_00425d78(&DAT_85dc0037 + iVar2,*(byte *)(param_1 + 0x27c) & 0x1f,
                         *(undefined2 *)(iVar2 + -0x7a23ffcb),*(undefined2 *)(param_1 + 0x288),
                         *(undefined1 *)(param_1 + 0x28b),1);
    *(undefined1 *)(param_1 + 0x28b) = uVar1;
  }
  return;
}
