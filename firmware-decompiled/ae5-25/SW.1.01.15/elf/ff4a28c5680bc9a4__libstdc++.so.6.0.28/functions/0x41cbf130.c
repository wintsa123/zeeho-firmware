// 功能：实现 __time_get<wchar_t>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > std::__facet_shims::__time_get<wchar_t>、std::__facet_shims::__time_get<wchar_t>，按多分支选择处理路径，读写参数对象字段。
// 名称：__time_get<wchar_t>
// 地址：0x41cbf130
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   std::__facet_shims::__time_get<wchar_t>(std::integral_constant<bool, false>, std::locale::facet
   const*, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, char) */

undefined4
std::__facet_shims::__time_get<wchar_t>
          (undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10,undefined1 param_11)

{
  switch(param_11) {
  case 100:
    (**(code **)(*param_3 + 0x10))
              (param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    break;
  default:
    (**(code **)(*param_3 + 0x1c))
              (param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    break;
  case 0x6d:
    (**(code **)(*param_3 + 0x18))
              (param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    break;
  case 0x74:
    (**(code **)(*param_3 + 0xc))
              (param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    break;
  case 0x77:
    (**(code **)(*param_3 + 0x14))
              (param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  return param_1;
}
