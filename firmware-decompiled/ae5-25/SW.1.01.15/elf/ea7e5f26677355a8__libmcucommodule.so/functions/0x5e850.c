// 功能：复制输入字节向量并转交 0x5e138 进行属性分派，解析返回后销毁临时向量。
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
  // 0x5e870 将向量副本放到栈顶，0x5e872 经 PLT 调用属性分派器。
  parse_byte_vector_value(this,param_1,param_2,param_3,avStack_24);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_24);
  return;
}
