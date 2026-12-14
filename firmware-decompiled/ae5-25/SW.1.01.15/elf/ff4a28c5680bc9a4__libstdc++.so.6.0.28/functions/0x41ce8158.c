// 功能：实现 close：清理、释放相关资源或注销对象；调用 std::ifstream::close、filebuf::close、ios::clear，根据条件分支处理，返回处理结果。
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
