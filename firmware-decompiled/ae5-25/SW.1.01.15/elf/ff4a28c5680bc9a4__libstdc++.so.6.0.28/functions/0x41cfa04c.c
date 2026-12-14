// 功能：实现 get：查询、读取或获取所需数据；调用 _M_extract_int<unsigned_short>，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x41cfa04c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined4
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  if (*(code **)(*param_2 + 0x10) == do_get) {
    _M_extract_int<unsigned_short>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return param_1;
  }
  (**(code **)(*param_2 + 0x10))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}
