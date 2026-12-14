// 功能：实现 clear：清理、释放相关资源或注销对象；调用 Parameter::clear，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x138d4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::clear() */

void __thiscall Parameter::clear(Parameter *this)

{
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
