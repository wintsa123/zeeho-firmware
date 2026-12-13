// 功能：功能未能确认；检查函数指针 DAT_000e4c30 是否为空。
// 名称：FUN_00029126
// 地址：0x29126
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00029126(uint param_1)

{
  int iVar1;
  uint local_14;
  int *local_c;

  local_14 = param_1;
  if (param_1 != 0) {
    local_14 = ~param_1;
  }
  if (DAT_000e4c30 != (code *)0x0) {
    FUN_000295ac(9,0x1d,"cryptlib.c",0x131);
    if ((DAT_000e4c14 == 0) || (iVar1 = FUN_00040112(DAT_000e4c14), iVar1 <= (int)local_14)) {
      FUN_000295ac(10,0x1d,"cryptlib.c",0x135);
    }
    else {
      local_c = (int *)FUN_00040136(DAT_000e4c14,local_14);
      if (local_c != (int *)0x0) {
        *local_c = *local_c + -1;
        if (*local_c < 1) {
          FUN_00040172(DAT_000e4c14,local_14,0);
        }
        else {
          local_c = (int *)0x0;
        }
      }
      FUN_000295ac(10,0x1d,"cryptlib.c",0x14b);
      if (local_c != (int *)0x0) {
        (*DAT_000e4c30)(local_c[1],"cryptlib.c",0x14f);
        FUN_0002a054(local_c);
      }
    }
  }
  return;
}
