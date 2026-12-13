// 功能：功能未能确认；可见对 dbus_realloc 的调用。
// 名称：FUN_4202b89c
// 地址：0x4202b89c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4202b89c(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_3 < param_2[1]) {
    iVar1 = *param_2;
  }
  else {
    iVar3 = param_3 + 1;
    iVar1 = dbus_realloc(*param_2,iVar3 * 8);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = param_2[1];
    *param_2 = iVar1;
    param_2[1] = iVar3;
    if (iVar2 < iVar3) {
      do {
        *(undefined4 *)(iVar1 + iVar2 * 8) = 0;
        iVar1 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*param_2 + iVar1 + 4) = 0;
        iVar1 = *param_2;
      } while (iVar2 < param_2[1]);
    }
  }
  *param_7 = *(undefined4 *)(iVar1 + param_3 * 8);
  *param_6 = *(undefined4 *)(*param_2 + param_3 * 8 + 4);
  *(undefined4 *)(*param_2 + param_3 * 8) = param_4;
  *(undefined4 *)(*param_2 + param_3 * 8 + 4) = param_5;
  return 1;
}
