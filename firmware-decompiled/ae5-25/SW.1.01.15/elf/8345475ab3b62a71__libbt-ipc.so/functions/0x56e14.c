// 功能：读取 AFH/连接建立所用的本地 LE 地址：返回 +0x36 的 6 字节地址，并在输出非空时给出地址类型。
// 名称：lib_gap_le_get_own_address
// 地址：0x56e14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_le_get_own_address(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = DAT_00159b68;
  if (param_1 == (undefined1 *)0x0) {
    *param_2 = *(undefined4 *)(DAT_00159b68 + 0x36);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar1 + 0x3a);
    return;
  }
  *param_1 = (char)((*(byte *)(DAT_00159b68 + 0x5e) & 7) >> 2);
  *param_2 = *(undefined4 *)(iVar1 + 0x36);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar1 + 0x3a);
  return;
}
