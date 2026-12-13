// 功能：功能未能确认；函数体调用了 FUN_000d9ddc、FUN_000453f4。
// 名称：getpwuid
// 地址：0x45610
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

passwd * getpwuid(__uid_t __uid)

{
  passwd *ppVar1;
  passwd *ppVar2;
  char *local_c;

  local_c = "getpwuid";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    ppVar2 = (passwd *)(*DAT_0015b010)(__uid);
    ppVar1 = (passwd *)0x0;
    if (ppVar2 != (passwd *)0x0) {
      FUN_000453f4(&local_c,ppVar2);
      return ppVar2;
    }
  }
  else {
    ppVar1 = (passwd *)(*DAT_0015b010)();
  }
  return ppVar1;
}
