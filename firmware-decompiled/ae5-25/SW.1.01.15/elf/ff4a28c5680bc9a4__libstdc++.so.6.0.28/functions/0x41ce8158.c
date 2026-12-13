// 功能：功能未能确认；可见对 filebuf::close、ios::clear 的调用。
// 名称：close
// 地址：0x41ce8158
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ifstream::close() */

void __thiscall std::ifstream::close(ifstream *this)

{
  int iVar1;

  iVar1 = filebuf::close((filebuf *)(this + 8));
  if (iVar1 == 0) {
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return;
  }
  return;
}
