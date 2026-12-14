// 功能：实现 png_set_sig_bytes：设置、写入或发送数据；调用 png_error，使用字符串 "Too many bytes for PNG signature"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_sig_bytes
// 地址：0x42054ca4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_sig_bytes(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 0) {
    *(undefined1 *)(param_1 + 0x29d) = 0;
    return;
  }
  if (8 < param_2) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Too many bytes for PNG signature",param_3,param_1,param_4);
  }
  *(char *)(param_1 + 0x29d) = (char)param_2;
  return;
}
