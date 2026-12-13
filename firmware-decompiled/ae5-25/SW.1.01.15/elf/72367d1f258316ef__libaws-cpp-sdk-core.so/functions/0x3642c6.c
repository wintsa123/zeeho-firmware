// 功能：功能未能确认；可见对 cbegin、cend 的调用。
// 名称：WriteEventPayload
// 地址：0x3642c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::WriteEventPayload(std::vector<unsigned char, std::allocator<unsigned
   char> > const&) */

void __thiscall Aws::Utils::Event::Message::WriteEventPayload(Message *this,vector *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::cbegin
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::cend
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar3 = std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    ((vector *)(this + 0x24));
  std::
  copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            (uVar1,uVar2,uVar3);
  return;
}
