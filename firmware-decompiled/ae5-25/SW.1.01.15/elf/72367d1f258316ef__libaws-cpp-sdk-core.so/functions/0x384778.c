// 功能：功能未能确认；可见对 std::__cxx11::string::find_first_of、std::__cxx11::string::string 的调用。
// 名称：PercentDecode
// 地址：0x384778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::PercentDecode(std::__cxx11::string) */

Endpoint * __thiscall Aws::Endpoint::PercentDecode(Endpoint *this,string *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  string asStack_34 [26];
  char local_1a;
  byte local_19;
  uint local_18;
  byte local_13;
  byte local_12;
  char local_11;

  iVar2 = std::__cxx11::string::find_first_of((char *)param_2,0x589308);
  if (iVar2 == -1) {
    std::__cxx11::string::string((string *)this,param_2);
  }
  else {
    std::__cxx11::string::string(asStack_34);
    std::__cxx11::string::size();
    std::__cxx11::string::reserve((uint)asStack_34);
    local_11 = '\0';
    local_12 = 0;
    local_13 = '\0';
    local_18 = 0;
    while (uVar3 = std::__cxx11::string::size(), local_18 < uVar3) {
      pbVar4 = (byte *)std::__cxx11::string::operator[]((uint)param_2);
      local_19 = *pbVar4;
      if (local_19 == 0x25) {
        if (local_11 != '\0') {
          std::__cxx11::string::operator+=(asStack_34,'%');
        }
        local_11 = '\x01';
      }
      else if (local_11 == '\0') {
LAB_0038491c:
        if (local_19 == 0x2b) {
          std::__cxx11::string::operator+=(asStack_34,' ');
        }
        else {
          std::__cxx11::string::operator+=(asStack_34,local_19);
        }
      }
      else if ((((local_19 < 0x30) || (0x39 < local_19)) && ((local_19 < 0x41 || (0x46 < local_19)))
               ) && ((local_19 < 0x61 || (0x66 < local_19)))) {
        std::__cxx11::string::operator+=(asStack_34,'%');
        if (local_12 == 0) {
          std::__cxx11::string::operator+=(asStack_34,'\0');
        }
        std::__cxx11::string::operator+=(asStack_34,local_19);
        local_11 = '\0';
        local_12 = 0;
        local_13 = '\0';
      }
      else if (local_12 == 0) {
        local_12 = local_19;
      }
      else {
        if (local_13 != '\0') goto LAB_0038491c;
        local_13 = local_19;
        cVar1 = CharToDec(local_12);
        local_1a = CharToDec(local_13);
        local_1a = local_1a + cVar1 * '\x10';
        std::__cxx11::string::operator+=(asStack_34,local_1a);
        local_11 = '\0';
        local_12 = 0;
        local_13 = '\0';
      }
      local_18 = local_18 + 1;
    }
    std::__cxx11::string::string((string *)this,asStack_34);
    std::__cxx11::string::~string(asStack_34);
  }
  return this;
}
