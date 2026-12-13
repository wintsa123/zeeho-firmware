// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 4 处的操作。
// 名称：blk_start_plug
// 地址：0xc0519a44
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_start_plug(int param_1)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc);
  if (*(int *)(iVar1 + 0x39c) == 0) {
    *(int *)param_1 = param_1;
    *(int *)(param_1 + 8) = param_1 + 8;
    *(int *)(param_1 + 4) = param_1;
    *(int *)(param_1 + 0xc) = param_1 + 8;
    *(int *)(param_1 + 0x10) = param_1 + 0x10;
    *(int *)(param_1 + 0x14) = param_1 + 0x10;
    *(int *)(iVar1 + 0x39c) = param_1;
  }
  return;
}
