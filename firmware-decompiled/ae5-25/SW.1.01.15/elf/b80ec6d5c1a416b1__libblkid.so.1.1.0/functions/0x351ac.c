// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：FUN_000351ac
// 地址：0x351ac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000351ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_000341d4(param_1,param_4,param_5);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  iVar1 = FUN_00035094(param_1,param_2,param_3,iVar1);
  return iVar1;
}
