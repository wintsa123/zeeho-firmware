// 功能：实现 underflow：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::underflow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：underflow
// 地址：0x41d00af4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::underflow() */

undefined4 __thiscall std::__cxx11::wstringbuf::underflow(wstringbuf *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(int *)(this + 0x20) << 0x1c < 0) {
    puVar2 = *(undefined4 **)(this + 0x14);
    puVar1 = *(undefined4 **)(this + 0xc);
    if ((puVar2 != (undefined4 *)0x0) && (puVar1 < puVar2)) {
      *(undefined4 **)(this + 0xc) = puVar2;
      puVar1 = puVar2;
    }
    if (*(undefined4 **)(this + 8) < puVar1) {
      return **(undefined4 **)(this + 8);
    }
  }
  return 0xffffffff;
}
