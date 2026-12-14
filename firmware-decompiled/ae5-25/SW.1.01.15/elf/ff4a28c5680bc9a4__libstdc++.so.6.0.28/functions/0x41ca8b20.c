// 功能：实现 operator<<：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、ios_base::ios_base、ios::init、locale::locale、ios::imbue，操作全局量 DAT_41d66624、DAT_41d66610，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x41ca8b20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::complex<long double> const&) */

ostream * std::operator<<(ostream *param_1,complex *param_2)

{
  ostream *poVar1;
  char local_10e [2];
  locale local_10c [4];
  char *local_108;
  int iStack_104;
  char local_100 [16];
  undefined *local_f0;
  undefined **local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  uint local_e0;
  char *local_dc;
  uint local_d8;
  undefined4 uStack_d4;
  locale alStack_d0 [4];
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [16];
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a4;
  undefined4 local_40;
  undefined2 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  ios_base::ios_base((ios_base *)&local_b0);
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_b0 = (undefined **)&DAT_41d66624;
  local_f0 = &DAT_41d66610;
  ios::init((ios *)&local_b0,(streambuf *)0x0);
  local_f0 = (undefined *)0x41d66648;
  local_b0 = (undefined **)0x41d6665c;
  local_e8 = 0;
  local_e4 = 0;
  local_ec = &PTR__streambuf_41d669ac;
  local_e0 = 0;
  local_dc = (char *)0x0;
  local_d8 = 0;
  uStack_d4 = 0;
  locale::locale(alStack_d0);
  local_cc = 0x10;
  local_c4 = 0;
  local_c0[0] = 0;
  local_ec = &PTR__stringbuf_41d6656c;
  local_c8 = local_c0;
  ios::init((ios *)&local_b0,(streambuf *)&local_ec);
  local_a4 = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc);
  locale::locale(local_10c,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
  ios::imbue((locale *)&local_108);
  locale::~locale((locale *)&local_108);
  locale::~locale(local_10c);
  local_10e[0] = '(';
  local_ac = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 4);
  __ostream_insert<char,std::char_traits<char>>((ostream *)&local_f0,local_10e,1);
  poVar1 = ostream::_M_insert<long_double>(*(longdouble *)param_2);
  local_10e[1] = 0x2c;
  __ostream_insert<char,std::char_traits<char>>(poVar1,local_10e + 1,1);
  poVar1 = ostream::_M_insert<long_double>(*(longdouble *)(param_2 + 8));
  local_10c[0] = (locale)0x29;
  __ostream_insert<char,std::char_traits<char>>(poVar1,(char *)local_10c,1);
  local_100[0] = '\0';
  iStack_104 = 0;
  local_108 = local_100;
  if (local_d8 == 0) {
    __cxx11::string::_M_assign((string *)&local_108,(string *)&local_c8);
  }
  else if (local_e0 < local_d8) {
    __cxx11::string::_M_replace((string *)&local_108,0,0,local_dc,local_d8 - (int)local_dc);
  }
  else {
    __cxx11::string::_M_replace((string *)&local_108,0,0,local_dc,local_e0 - (int)local_dc);
  }
  poVar1 = __ostream_insert<char,std::char_traits<char>>(param_1,local_108,iStack_104);
  if (local_108 != local_100) {
    operator_delete(local_108);
  }
  local_ec = &PTR__stringbuf_41d6656c;
  local_b0 = (undefined **)0x41d6665c;
  local_f0 = (undefined *)0x41d66648;
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  local_ec = &PTR__streambuf_41d669ac;
  locale::~locale(alStack_d0);
  local_b0 = &PTR__ios_41d65d80;
  local_f0 = &DAT_41d66610;
  ios_base::~ios_base((ios_base *)&local_b0);
  return poVar1;
}
