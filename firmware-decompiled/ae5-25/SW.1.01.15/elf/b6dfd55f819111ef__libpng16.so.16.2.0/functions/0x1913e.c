// 功能：实现 png_process_data：解析输入并执行相应处理流程；调用 FUN_00018712、FUN_00019114，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
