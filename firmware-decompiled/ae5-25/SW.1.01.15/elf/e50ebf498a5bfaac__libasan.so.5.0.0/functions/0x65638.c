// 功能：功能未能确认；函数体调用了 FUN_000d9ddc、FUN_00064aa0。
// 名称：__isoc99_vscanf
// 地址：0x65638
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __isoc99_vscanf(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *local_18;
  undefined4 local_14;

  local_18 = "__isoc99_vscanf";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    local_14 = param_2;
    iVar1 = (*DAT_0015b268)(param_1,param_2);
    if (0 < iVar1) {
      FUN_00064aa0(&local_18,iVar1,0,param_1,local_14);
      return iVar1;
    }
  }
  else {
    iVar1 = (*DAT_0015b268)();
  }
  return iVar1;
}
