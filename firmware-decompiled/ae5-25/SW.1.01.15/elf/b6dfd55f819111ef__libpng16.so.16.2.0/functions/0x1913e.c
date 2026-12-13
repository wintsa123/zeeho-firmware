// 功能：功能未能确认；函数体调用了 FUN_00018712、FUN_00019114。
// 名称：png_process_data
// 地址：0x1913e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_process_data(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_00018712(param_1,param_3,param_4,param_4,param_4);
    while (*(int *)(param_1 + 0x340) != 0) {
      FUN_00019114(param_1,param_2);
    }
  }
  return;
}
