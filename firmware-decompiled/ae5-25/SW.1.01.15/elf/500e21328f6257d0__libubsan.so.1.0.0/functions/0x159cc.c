// 功能：功能未能确认；可见对 getenv、__ubsan_default_options 的调用。
// 名称：FUN_000159cc
// 地址：0x159cc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000159cc(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 auStack_c0 [4];
  char *local_bc;
  undefined1 local_98;

  FUN_0001e71c(&DAT_000c2aa8);
  FUN_0001e7f8(auStack_c0,&DAT_000c2aa8);
  local_98 = 0;
  local_bc = getenv("UBSAN_SYMBOLIZER_PATH");
  FUN_0001e7f8(&DAT_000c2aa8,auStack_c0);
  DAT_00057cf8 = 0;
  DAT_00057d00 = 0;
  DAT_00057cfc = "";
  FUN_0001f78c(auStack_c0);
  FUN_0001e9a0(auStack_c0,&DAT_000c2aa8);
  FUN_00015924(auStack_c0,&DAT_00057cf8);
  uVar1 = __ubsan_default_options();
  FUN_0001f724(auStack_c0,uVar1);
  pcVar2 = getenv("UBSAN_OPTIONS");
  FUN_0001f724(auStack_c0,pcVar2);
  FUN_0001f1d0(&DAT_000c2aa8);
  if (DAT_000c2a84 != 0) {
    FUN_0001f388();
  }
  if (DAT_000c2b02 == '\0') {
    return;
  }
  FUN_0001f40c(auStack_c0);
  return;
}
