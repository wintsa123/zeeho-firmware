// 功能：实现 png_set_pHYs：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：png_set_pHYs
// 地址：0x42065214
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_pHYs(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if (param_2 != 0 && param_1 != 0) {
    *(undefined4 *)(param_2 + 0xc0) = param_3;
    *(undefined4 *)(param_2 + 0xc4) = param_4;
    *(undefined1 *)(param_2 + 200) = param_5;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
  }
  return;
}
