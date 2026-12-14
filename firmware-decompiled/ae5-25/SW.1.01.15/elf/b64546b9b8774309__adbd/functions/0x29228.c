// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_00040112、FUN_00040136，使用字符串 "cryptlib.c"，并访问全局量 DAT_000e4c14，根据条件分支处理。
// 名称：FUN_00029228
// 地址：0x29228
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00029228(uint param_1)

{
  int iVar1;
  uint local_14;
  int *local_c;

  local_c = (int *)0x0;
  local_14 = param_1;
  if (param_1 != 0) {
    local_14 = ~param_1;
  }
  FUN_000295ac(9,0x1d,"cryptlib.c",0x15a);
  if ((DAT_000e4c14 != 0) && (iVar1 = FUN_00040112(DAT_000e4c14), (int)local_14 < iVar1)) {
    local_c = (int *)FUN_00040136(DAT_000e4c14,local_14);
  }
  if (local_c != (int *)0x0) {
    *local_c = *local_c + 1;
  }
  FUN_000295ac(10,0x1d,"cryptlib.c",0x161);
  if (local_c == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = local_c[1];
  }
  return iVar1;
}
