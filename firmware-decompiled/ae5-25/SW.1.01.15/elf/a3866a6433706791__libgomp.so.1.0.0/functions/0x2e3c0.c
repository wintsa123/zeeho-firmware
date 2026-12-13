// 功能：功能未能确认；可见调用方 GOMP_taskwait。
// 名称：FUN_0002e3c0
// 地址：0x2e3c0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002e3c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;

  iVar1 = FUN_0002e2cc(param_1,*param_2);
  if ((iVar1 != 0 && param_4 != (undefined4 *)0x0) &&
     (iVar2 = FUN_0002e2cc(extraout_r2,*param_4), iVar2 != 0)) {
    if (*(int *)(iVar1 + 0x2c) <= *(int *)(iVar2 + 0x2c)) {
      if (*(int *)(iVar1 + 0x2c) < *(int *)(iVar2 + 0x2c)) {
        *param_5 = 0;
        return iVar2;
      }
      if ((*(char *)(iVar2 + 0x73) != '\0') && (*(char *)(iVar1 + 0x73) == '\0')) {
        *param_5 = 0;
        return iVar2;
      }
    }
  }
  *param_5 = 1;
  return iVar1;
}
