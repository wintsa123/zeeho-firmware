// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_ram_02d242bc
// 地址：0x2d242bc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d242bc(int param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  undefined1 local_18;
  undefined1 local_14;

  FUN_ram_02d10b6c(local_1c,0,0xc);
  iVar1 = FUN_ram_02e61d54(local_1c);
  if (iVar1 == 1) {
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 2) = local_1c[0];
    *(undefined1 *)(param_1 + 3) = local_18;
    *(undefined1 *)(param_1 + 4) = local_14;
    return;
  }
  *(undefined2 *)(param_1 + 0xc) = 1;
  return;
}
