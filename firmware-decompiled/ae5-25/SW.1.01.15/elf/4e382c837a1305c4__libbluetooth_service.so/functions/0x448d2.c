// 功能：_Rb_tree：交换对象内容。
// 名称：swap
// 地址：0x448d2
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned int>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > >::swap(std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned int>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > >&) */

void __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
::swap(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
       *this,_Rb_tree *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  *p_Var4;
  undefined4 uVar5;

  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(this + 8) = iVar2;
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
        **)(iVar2 + 4) = this + 4;
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 8) = 0;
      *(_Rb_tree **)(param_1 + 0xc) = param_1 + 4;
      *(_Rb_tree **)(param_1 + 0x10) = param_1 + 4;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x14);
    p_Var4 = this + 4;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
      *(int *)(param_1 + 8) = iVar1;
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0xc);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x10);
      *(_Rb_tree **)(iVar1 + 4) = param_1 + 4;
      *(undefined4 *)(param_1 + 0x14) = uVar5;
      *(undefined4 *)(this + 8) = 0;
      *(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
        **)(this + 0xc) = p_Var4;
      *(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
        **)(this + 0x10) = p_Var4;
      *(undefined4 *)(this + 0x14) = 0;
    }
    else {
      *(int *)(this + 8) = iVar2;
      *(int *)(param_1 + 8) = iVar1;
      uVar3 = *(undefined4 *)(this + 0xc);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      uVar3 = *(undefined4 *)(this + 0x10);
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      *(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
        **)(*(int *)(this + 8) + 4) = p_Var4;
      *(_Rb_tree **)(*(int *)(param_1 + 8) + 4) = param_1 + 4;
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x14) = uVar5;
    }
  }
  return;
}
