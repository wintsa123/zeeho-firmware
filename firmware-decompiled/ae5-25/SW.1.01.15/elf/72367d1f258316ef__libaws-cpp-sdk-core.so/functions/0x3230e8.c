// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、Utils::StringUtils::URLEncode_abi_cxx11_ 的调用。
// 名称：urlEncodeSegment
// 地址：0x3230e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00323300 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Http::urlEncodeSegment(std::__cxx11::string const&, bool) */

Http * __thiscall Aws::Http::urlEncodeSegment(Http *this,string *param_1,bool param_2)

{
  bool bVar1;
  char *pcVar2;
  ostream *poVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  stringstream asStack_f0 [8];
  ostream aoStack_e8 [200];
  undefined4 local_20;
  undefined4 local_1c;
  byte local_15;
  string *local_14;

  if ((param_2) || (s_compliantRfc3986Encoding != '\0')) {
    pcVar2 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::URLEncode_abi_cxx11_((StringUtils *)this,pcVar2);
  }
  else {
    std::__cxx11::stringstream::stringstream(asStack_f0);
    poVar3 = (ostream *)std::ostream::operator<<(aoStack_e8,std::hex);
    std::ostream::operator<<(poVar3,std::uppercase);
    local_14 = param_1;
    local_1c = std::__cxx11::string::begin();
    local_20 = std::__cxx11::string::end();
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_1c,(__normal_iterator *)&local_20), bVar1)
    {
      pbVar4 = (byte *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                                 ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_1c);
      local_15 = *pbVar4;
      iVar5 = Utils::StringUtils::IsAlnum(local_15);
      if (iVar5 == 0) {
        if (local_15 < 0x60) {
          if (0x23 < local_15) {
            switch(local_15) {
            case 0x24:
            case 0x26:
            case 0x2c:
            case 0x2d:
            case 0x2e:
            case 0x3a:
            case 0x3d:
            case 0x40:
            case 0x5f:
              goto switchD_003231da_caseD_24;
            }
          }
        }
        else if (local_15 == 0x7e) {
switchD_003231da_caseD_24:
          std::operator<<(aoStack_e8,local_15);
          goto LAB_00323336;
        }
        std::operator<<(aoStack_e8,'%');
        uVar6 = std::setfill<char>('0');
        std::operator<<(uVar6,uVar6);
        uVar6 = std::setw(2);
        poVar3 = std::operator<<(uVar6,uVar6);
        std::ostream::operator<<(poVar3,(uint)local_15);
        uVar6 = std::setw(0);
        std::operator<<(uVar6,uVar6);
      }
      else {
        std::operator<<(aoStack_e8,local_15);
      }
LAB_00323336:
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_1c);
    }
    std::__cxx11::stringstream::str();
    std::__cxx11::stringstream::~stringstream(asStack_f0);
  }
  return this;
}
