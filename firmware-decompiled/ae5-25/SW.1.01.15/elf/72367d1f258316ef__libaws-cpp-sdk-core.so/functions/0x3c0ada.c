// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x3c0ada
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >
   std::__copy_move_a2<false, char*, std::back_insert_iterator<std::vector<unsigned char,
   std::allocator<unsigned char> > > >(char*, char*, std::back_insert_iterator<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

undefined4
std::
__copy_move_a2<false,char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (char *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  char *local_18;
  char *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pcVar1 = __niter_base<char*>(param_1);
  pcVar2 = __niter_base<char*>(local_18);
  uVar3 = __niter_base<std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                    (local_1c);
  uVar3 = __copy_move_a<false,char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                    (pcVar1,pcVar2,uVar3);
  uVar3 = __niter_wrap<std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                    (&local_1c,uVar3);
  return uVar3;
}
