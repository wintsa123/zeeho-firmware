// 功能：销毁 H1 trailer 编码对象：释放其内嵌 aws_byte_buf 头块缓冲，再按对象首字段分配器释放本体
// 名称：aws_h1_trailer_destroy
// 地址：0x430da4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_trailer_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_byte_buf_clean_up(param_1 + 1);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
