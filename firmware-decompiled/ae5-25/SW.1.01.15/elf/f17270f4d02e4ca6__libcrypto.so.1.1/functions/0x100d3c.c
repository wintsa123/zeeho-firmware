// 功能：实现 ERR_add_error_data：输出日志或调试信息；调用 ERR_add_error_vdata。
// 名称：ERR_add_error_data
// 地址：0x100d3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_add_error_data(int num,...)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  ERR_add_error_vdata(num,&uStack_c);
  return;
}
