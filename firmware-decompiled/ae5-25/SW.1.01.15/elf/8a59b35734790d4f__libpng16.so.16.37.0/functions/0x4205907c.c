// 功能：实现 png_process_data_pause：解析输入并执行相应处理流程；调用 FUN_42058f84，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_process_data_pause
// 地址：0x4205907c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_process_data_pause(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x33c);
    *(undefined4 *)(param_1 + 0x33c) = 0;
    if (*(uint *)(param_1 + 0x334) < uVar1) {
      return uVar1 - *(uint *)(param_1 + 0x334);
    }
  }
  else {
    FUN_42058f84();
  }
  return 0;
}
