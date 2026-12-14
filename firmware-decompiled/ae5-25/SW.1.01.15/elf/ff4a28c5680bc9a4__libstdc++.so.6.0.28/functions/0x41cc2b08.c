// 功能：实现 __money_get<char>：查询、读取或获取所需数据；调用 std::char_traits<char> > std::__facet_shims::__money_get<char>、std::__facet_shims::__money_get<char>、__cxx11::string::_M_construct<char*>、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：__money_get<char>
// 地址：0x41cc2b08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >
   std::__facet_shims::__money_get<char>(std::integral_constant<bool, true>, std::locale::facet
   const*, std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, bool, std::ios_base&, std::_Ios_Iostate&, long double*,
   std::__facet_shims::__any_string*) */

undefined4 *
std::__facet_shims::__money_get<char>
          (undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5
          ,undefined1 *param_6,undefined4 param_7,undefined1 param_8,undefined4 param_9,
          int *param_10,int param_11,int *param_12)

{
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 *local_40;
  int local_3c;
  undefined1 local_38 [20];

  if (param_11 == 0) {
    local_38[0] = 0;
    local_3c = param_11;
    local_40 = local_38;
    (**(code **)(*param_3 + 0xc))
              (&local_48,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,&local_40,
               param_1,param_3,param_4,param_5,param_6,param_7);
    if (*param_10 == 0) {
      if ((code *)param_12[6] != (code *)0x0) {
        (*(code *)param_12[6])(param_12);
      }
      *param_12 = (int)(param_12 + 2);
      __cxx11::string::_M_construct<char*>(param_12,local_40,local_40 + local_3c,0);
      param_12[6] = 0x41cc0755;
    }
    *param_1 = local_48;
    param_1[1] = uStack_44;
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
  }
  else {
    uStack_44 = param_5;
    local_40 = param_6;
    local_3c = param_7;
    local_48 = param_4;
    (**(code **)(*param_3 + 8))
              (param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11);
  }
  return param_1;
}
