// 功能：复制整数向量，与属性及附加参数一同交给 parse_int_vector_value，调用结束后释放副本。
// 名称：mcucom_get_data_vect
// 地址：0x51ba4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_data_vect(int, int, int, std::vector<int, std::allocator<int> >) */

void __thiscall
MCUCOMModule::mcucom_get_data_vect
          (MCUCOMModule *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          vector *param_5)

{
  vector<int,std::allocator<int>> avStack_24 [12];

  std::vector<int,std::allocator<int>>::vector(avStack_24,param_5);
  parse_int_vector_value(this,param_1,param_2,param_3,avStack_24);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)avStack_24);
  return;
}
