// 功能：功能未能确认；可见对 syscall、__errno_location 的调用。
// 名称：FUN_000260ec
// 地址：0x260ec
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000260ec(int param_1,int param_2)

{
  long lVar1;
  int *piVar2;

  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  lVar1 = syscall(0xf0,param_1 + 4,DAT_0004223c,param_2);
  if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    syscall(0xf0,param_1 + 4,DAT_0004223c,param_2);
    return;
  }
  return;
}
