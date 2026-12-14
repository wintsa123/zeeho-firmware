// 功能：实现 __do_catch：处理相关业务逻辑；调用 std::type_info::__do_catch，返回处理结果。
// 名称：__do_catch
// 地址：0x41c9cfc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::type_info::__do_catch(std::type_info const*, void**, unsigned int) const */

void std::type_info::__do_catch(type_info *param_1,void **param_2,uint param_3)

{
  operator==(param_1,(type_info *)param_2);
  return;
}
