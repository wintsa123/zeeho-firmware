// 功能：实现 _gfortran_selected_char_kind：处理相关业务逻辑；调用 FUN_00022a38、strncasecmp，使用字符串 "ascii"，根据条件分支处理，返回处理结果。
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
