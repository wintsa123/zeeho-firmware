// 功能：实现 png_reset_zstream：清理、释放相关资源或注销对象；调用 inflateReset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_reset_zstream
// 地址：0x420555c8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_reset_zstream(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  uVar1 = inflateReset(param_1 + 0x1cc);
  return uVar1;
}
