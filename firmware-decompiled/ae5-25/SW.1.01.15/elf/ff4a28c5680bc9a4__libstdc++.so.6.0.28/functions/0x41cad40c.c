// 功能：实现 pcount：处理相关业务逻辑；调用 std::strstreambuf::pcount，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pcount
// 地址：0x41cad40c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::pcount() const */

int __thiscall std::strstreambuf::pcount(strstreambuf *this)

{
  if (*(int *)(this + 0x14) == 0) {
    return 0;
  }
  return *(int *)(this + 0x14) - *(int *)(this + 0x10);
}
