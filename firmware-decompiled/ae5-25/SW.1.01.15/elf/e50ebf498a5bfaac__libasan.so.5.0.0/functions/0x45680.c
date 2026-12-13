// 功能：功能未能确认；函数体调用了 FUN_000d9ddc、FUN_000453f4。
// 名称：getpwent
// 地址：0x45680
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

passwd * getpwent(void)

{
  passwd *ppVar1;
  passwd *ppVar2;
  char *local_c;

  local_c = "getpwent";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    ppVar2 = (passwd *)(*DAT_0015b014)();
    ppVar1 = (passwd *)0x0;
    if (ppVar2 != (passwd *)0x0) {
      FUN_000453f4(&local_c,ppVar2);
      return ppVar2;
    }
  }
  else {
    ppVar1 = (passwd *)(*DAT_0015b014)();
  }
  return ppVar1;
}
