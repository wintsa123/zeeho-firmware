// 功能：功能未能确认；可见对 vector、parse_byte_vector_value 的调用。
// 名称：mcucom_get_data_byte
// 地址：0x5e850
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_data_byte(int, int, int, std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_get_data_byte
          (MCUCOMModule *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          vector *param_5)

{
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_24 [12];

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_24,param_5);
  parse_byte_vector_value(this,param_1,param_2,param_3,avStack_24);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_24);
  return;
}
