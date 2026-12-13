// 功能：vector：调整元素数量。
// 名称：resize
// 地址：0x1a5052
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::resize(unsigned int, unsigned char
   const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1,uchar *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = size(this);
  if (uVar1 < param_1) {
    uVar2 = end(this);
    iVar3 = size(this);
    _M_fill_insert(this,uVar2,param_1 - iVar3,param_2);
  }
  else {
    uVar1 = size(this);
    if (param_1 < uVar1) {
      _M_erase_at_end(this,(uchar *)(param_1 + *(int *)this));
    }
  }
  return;
}
