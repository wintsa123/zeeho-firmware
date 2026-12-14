// 功能：实现 _M_create_pback：初始化、分配或创建对象并建立所需关联；调用 std::wfilebuf::_M_create_pback，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_create_pback
// 地址：0x41ce5cd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_create_pback() */

void __thiscall std::wfilebuf::_M_create_pback(wfilebuf *this)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (this[0x74] == (wfilebuf)0x0) {
    uVar2 = *(undefined4 *)(this + 8);
    uVar1 = *(undefined4 *)(this + 0xc);
    *(wfilebuf **)(this + 4) = this + 0x68;
    *(wfilebuf **)(this + 8) = this + 0x68;
    *(wfilebuf **)(this + 0xc) = this + 0x6c;
    *(undefined4 *)(this + 0x6c) = uVar2;
    *(undefined4 *)(this + 0x70) = uVar1;
    this[0x74] = (wfilebuf)0x1;
    return;
  }
  return;
}
