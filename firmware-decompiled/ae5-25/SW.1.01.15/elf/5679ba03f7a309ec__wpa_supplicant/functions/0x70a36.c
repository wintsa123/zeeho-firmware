// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00070a36
// 地址：0x70a36
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined2 * FUN_00070a36(undefined4 param_1)

{
  int iVar1;
  undefined2 *__ptr;
  char *pcVar2;

  iVar1 = FUN_000ab3b6(param_1,1);
  if (iVar1 == 0) {
    pcVar2 = "EAP-pwd: unsuitable group %u";
    __ptr = (undefined2 *)0x0;
  }
  else {
    __ptr = (undefined2 *)FUN_000252ba(0xc);
    if (__ptr == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    iVar1 = FUN_000b16fc(param_1);
    *(int *)(__ptr + 2) = iVar1;
    if (iVar1 == 0) {
      FUN_000204c8(3,"EAP-pwd: unable to create EC group");
      free(__ptr);
      return (undefined2 *)0x0;
    }
    pcVar2 = "EAP-pwd: provisioned group %d";
    *__ptr = (short)param_1;
  }
  FUN_000204c8(3,pcVar2,param_1);
  return __ptr;
}
