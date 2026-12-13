// 功能：vector：调整元素数量。
// 名称：resize
// 地址：0x1a4fea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::resize(unsigned int) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = size(this);
  if (uVar1 < param_1) {
    iVar2 = size(this);
    _M_default_append(this,param_1 - iVar2);
  }
  else {
    uVar1 = size(this);
    if (param_1 < uVar1) {
      _M_erase_at_end(this,(uchar *)(param_1 + *(int *)this));
    }
  }
  return;
}
