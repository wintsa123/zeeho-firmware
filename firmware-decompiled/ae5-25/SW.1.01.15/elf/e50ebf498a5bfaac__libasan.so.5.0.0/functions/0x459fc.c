// 功能：功能未能确认；函数体调用了 FUN_000d9ddc、FUN_00045760。
// 名称：getgrent
// 地址：0x459fc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

group * getgrent(void)

{
  group *pgVar1;
  group *pgVar2;
  char *local_c;

  local_c = "getgrent";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    pgVar2 = (group *)(*DAT_0015b020)();
    pgVar1 = (group *)0x0;
    if (pgVar2 != (group *)0x0) {
      FUN_00045760(&local_c,pgVar2);
      return pgVar2;
    }
  }
  else {
    pgVar1 = (group *)(*DAT_0015b020)();
  }
  return pgVar1;
}
