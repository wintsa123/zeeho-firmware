// 功能：把带分隔转义符的字符串还原为 UTF-8 的 QString：按分隔字符查找分段，首段十六进制解析为单字节、中间字面段原样追加、分隔后段十六进制解析为字节，最终由字节缓冲区构造 QString。
// 名称：transStrToUtf8String
// 地址：0x50a1c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::transStrToUtf8String(std::__cxx11::string const&, std::__cxx11::string
   const&) */

string * WifiControlPrivate::transStrToUtf8String(string *param_1,string *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  string *in_r2;
  int iVar5;
  uint in_r3;
  uint uVar6;
  undefined4 local_f0;
  code *local_ec;
  uint local_e8;
  string *local_e4;
  int local_dc;
  int iStack_d8;
  undefined4 local_d4;
  int local_d0;
  uint local_cc;
  char *local_b8;
  uint local_b4;
  char local_b0 [16];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string local_58 [24];
  string local_40 [28];

  local_e8 = in_r3;
  local_e4 = param_1;
  iVar3 = std::__cxx11::string::compare((char *)in_r2);
  if (iVar3 == 0) {
    *(undefined4 **)local_e4 = &QArrayData::shared_null;
  }
  else {
    local_dc = 0;
    iStack_d8 = 0;
    local_d4 = 0;
    std::__cxx11::string::string((string *)&local_d0,in_r2);
    iVar3 = std::__cxx11::string::find((string *)&local_d0,local_e8);
    local_f0 = "stoi";
    while (iVar3 != -1) {
      local_b8 = local_b0;
      local_b4 = 0;
      local_b0[0] = '\0';
      if (iVar3 == 0) {
        std::__cxx11::string::substr((uint)asStack_a0,(uint)&local_d0);
        std::__cxx11::string::operator=((string *)&local_b8,asStack_a0);
        std::__cxx11::string::_M_dispose();
        local_ec = strtol;
        iVar3 = __gnu_cxx::__stoa<long,int,char,int>(strtol,"stoi",local_b8,(uint *)0x0,0x10);
        local_40[0] = SUB41(iVar3,0);
        std::vector<char,std::allocator<char>>::push_back
                  ((vector<char,std::allocator<char>> *)&local_dc,(char *)local_40);
        if (local_cc < 5) {
          std::__cxx11::string::operator=((string *)&local_d0,"");
          std::__cxx11::string::_M_dispose();
          break;
        }
        std::__cxx11::string::substr((uint)asStack_88,(uint)&local_d0);
        std::__cxx11::string::operator=((string *)&local_d0,asStack_88);
      }
      else {
        std::__cxx11::string::substr((uint)asStack_70,(uint)&local_d0);
        std::__cxx11::string::operator=((string *)&local_b8,asStack_70);
        std::__cxx11::string::_M_dispose();
        for (uVar6 = 0; uVar6 < local_b4; uVar6 = uVar6 + 1) {
          std::vector<char,std::allocator<char>>::push_back
                    ((vector<char,std::allocator<char>> *)&local_dc,local_b8 + uVar6);
        }
        std::__cxx11::string::substr((uint)local_58,(uint)&local_d0);
        std::__cxx11::string::operator=((string *)&local_b8,local_58);
        std::__cxx11::string::_M_dispose();
        local_ec = strtol;
        iVar3 = __gnu_cxx::__stoa<long,int,char,int>(strtol,local_f0,local_b8,(uint *)0x0,0x10);
        local_58[0] = SUB41(iVar3,0);
        std::vector<char,std::allocator<char>>::push_back
                  ((vector<char,std::allocator<char>> *)&local_dc,(char *)local_58);
        std::__cxx11::string::substr((uint)local_40,(uint)&local_d0);
        std::__cxx11::string::operator=((string *)&local_d0,local_40);
      }
      std::__cxx11::string::_M_dispose();
      iVar3 = std::__cxx11::string::find((string *)&local_d0,local_e8);
      std::__cxx11::string::_M_dispose();
    }
    if (local_cc != 0) {
      for (uVar6 = 0; uVar6 < local_cc; uVar6 = uVar6 + 1) {
        std::vector<char,std::allocator<char>>::push_back
                  ((vector<char,std::allocator<char>> *)&local_dc,(char *)(local_d0 + uVar6));
      }
    }
    iVar2 = local_dc;
    iVar5 = iStack_d8 - local_dc;
    iVar3 = -(iVar5 + 8U & 0xfffffff8);
    pcVar1 = local_b0 + iVar3 + -0x40;
    local_b0[iVar3 + -0x40] = '\0';
    for (pcVar4 = local_b0 + iVar3 + -0x3f; -1 < (int)(pcVar1 + (iVar5 - (int)pcVar4));
        pcVar4 = pcVar4 + 1) {
      *pcVar4 = '\0';
    }
    for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
      pcVar1[iVar3] = *(char *)(iVar2 + iVar3);
    }
    QString::QString((QString *)local_e4,pcVar1);
    std::__cxx11::string::_M_dispose();
    std::_Vector_base<char,std::allocator<char>>::~_Vector_base
              ((_Vector_base<char,std::allocator<char>> *)&local_dc);
  }
  return local_e4;
}
