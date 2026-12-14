// 功能：实现 getpwent：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000453f4，使用字符串 "getpwent"，并访问全局量 DAT_0015ea00，根据条件分支处理。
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
