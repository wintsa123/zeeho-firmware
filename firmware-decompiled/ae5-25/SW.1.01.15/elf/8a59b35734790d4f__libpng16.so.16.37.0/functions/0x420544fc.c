// 功能：通过过程链接表转发对 png_write_chunk_end 的调用。
// 名称：png_write_chunk_end
// 地址：0x420544fc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_chunk_end(void)

{
  png_write_chunk_end();
  return;
}
