// 功能：实现 __isoc99_vscanf：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_00064aa0，使用字符串 "__isoc99_vscanf"，并访问全局量 DAT_0015ea00，根据条件分支处理。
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
