// 功能：功能未能确认；可见对 filebuf::close、ios::clear 的调用。
// 名称：close
// 地址：0x41ce817c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::close() */

void __thiscall std::ofstream::close(ofstream *this)

{
  int iVar1;

  iVar1 = filebuf::close((filebuf *)(this + 4));
  if (iVar1 == 0) {
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return;
  }
  return;
}
