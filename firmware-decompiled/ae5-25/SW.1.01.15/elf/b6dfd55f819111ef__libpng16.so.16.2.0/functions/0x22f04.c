// 功能：实现 png_set_rows：设置、写入或发送数据；调用 png_free_data，根据条件分支处理，读写参数对象字段。
// 名称：png_set_rows
// 地址：0x22f04
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_rows(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((*(int *)(param_2 + 0x108) != 0) && (*(int *)(param_2 + 0x108) != param_3)) {
      png_free_data(param_1,param_2,0x40,0,param_4);
    }
    *(int *)(param_2 + 0x108) = param_3;
    if (param_3 != 0) {
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
    }
  }
  return;
}
