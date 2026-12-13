// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00102e46
// 地址：0x102e46
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00102e46(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00102d4c(param_1,0x38,0x3000,1);
    FUN_00102d4c(param_1,0x38,0x300,1);
  }
  else if (param_2 == 1) {
    FUN_00102d4c(param_1,0x38,0x3000,3);
    FUN_00102d4c(param_1,0x38,0x300,3);
  }
  else {
    FUN_00102d4c(param_1,0x38,0x3000,0);
    FUN_00102d4c(param_1,0x38,0x300,0);
  }
  return;
}
