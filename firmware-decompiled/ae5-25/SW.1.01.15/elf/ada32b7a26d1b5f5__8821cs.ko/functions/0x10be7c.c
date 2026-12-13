// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0010be7c
// 地址：0x10be7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010be7c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0010bde0(param_1,0x38,0xc000,1);
    FUN_0010bde0(param_1,0x38,0xc00,1);
  }
  else if (param_2 == 1) {
    FUN_0010bde0(param_1,0x38,0xc000,3);
    FUN_0010bde0(param_1,0x38,0xc00,3);
  }
  else {
    FUN_0010bde0(param_1,0x38,0xc000,0);
    FUN_0010bde0(param_1,0x38,0xc00,0);
  }
  return;
}
