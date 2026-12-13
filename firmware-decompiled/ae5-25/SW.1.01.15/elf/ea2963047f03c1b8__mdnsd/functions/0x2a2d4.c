// 功能：功能未能确认；函数体调用了 FUN_00031012、FUN_0002a204。
// 名称：FUN_0002a2d4
// 地址：0x2a2d4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_0002a2d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  if (((((*(int *)(param_2 + 0x1c) == 0) && (*(char *)(param_2 + 0x4a) == '\0')) &&
       (iVar1 = FUN_00031012(*(undefined4 *)(param_2 + 0x20)), iVar1 == 0)) &&
      ((((*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xbc)) - param_3 < 1 &&
        (*(int *)(param_2 + 0xfc) != 0)) &&
       ((iVar1 = FUN_0002a204(param_1), iVar1 == 0 ||
        ((*(int *)(iVar1 + 4) == 0 || (*(int *)(param_1 + 0x234) - *(int *)(iVar1 + 4) < 0))))))))
     && (((*(uint *)(param_2 + 0xe4) - 1 < 3 || ((*(uint *)(param_2 + 0xe4) & 0xfffffffd) == 5)) &&
         (((*(int *)(param_2 + 0x100) != 0 && (*(int *)(*(int *)(param_2 + 0x100) + 0x310) != 0)) &&
          (*(char *)(param_2 + 0xe8) != '\0')))))) {
    bVar2 = *(int *)(param_2 + 0x154) != 1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
