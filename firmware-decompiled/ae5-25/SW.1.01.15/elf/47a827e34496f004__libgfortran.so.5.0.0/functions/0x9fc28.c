// 功能：功能未能确认；可见对 strncasecmp 的调用。
// 名称：_gfortran_selected_char_kind
// 地址：0x9fc28
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_selected_char_kind(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00022a38(param_2,param_1);
  if (iVar1 == 5) {
    iVar1 = strncasecmp(param_2,"ascii",5);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  if (iVar1 == 7) {
    iVar1 = strncasecmp(param_2,"default",7);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  if (iVar1 != 9) {
    return 0xffffffff;
  }
  iVar1 = strncasecmp(param_2,"iso_10646",9);
  if (iVar1 == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
