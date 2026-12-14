// 功能：StringUtils::UTF8Escape(const char*)：遍历字节，可打印 ASCII（0x20-0x7e）原样输出，其余字节转义为 \xNN 两位十六进制形式并返回。
// 名称：UTF8Escape[abi:cxx11]
// 地址：0x34c390
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0034c44e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Utils::StringUtils::UTF8Escape[abi:cxx11](char const*, char const*) */

StringUtils * __thiscall
Aws::Utils::StringUtils::UTF8Escape_abi_cxx11_(StringUtils *this,char *param_1,char *param_2)

{
  ostream *poVar1;
  undefined4 uVar2;
  stringstream asStack_f0 [8];
  ostream aoStack_e8 [64];
  undefined1 auStack_a8 [136];
  uint local_20;
  byte *local_1c;
  size_t local_18;
  byte *local_14;

  std::__cxx11::stringstream::stringstream(asStack_f0);
  std::ios::fill((char)auStack_a8);
  poVar1 = (ostream *)std::ostream::operator<<(aoStack_e8,std::hex);
  std::ostream::operator<<(poVar1,std::uppercase);
  local_18 = strlen(param_1);
  local_1c = (byte *)(param_1 + local_18);
  local_14 = (byte *)param_1;
  do {
    if (local_14 == local_1c) {
      std::__cxx11::stringstream::str();
      std::__cxx11::stringstream::~stringstream(asStack_f0);
      return this;
    }
    local_20 = (uint)*local_14;
    if (local_20 < 0x20) {
LAB_0034c432:
      std::operator<<(aoStack_e8,param_2);
      uVar2 = std::setw(2);
      poVar1 = std::operator<<(uVar2,uVar2);
      std::ostream::operator<<(poVar1,local_20 & 0xff);
      uVar2 = std::setw(0);
      std::operator<<(uVar2,uVar2);
    }
    else {
      if (0x7e < local_20) goto LAB_0034c432;
      std::operator<<(aoStack_e8,*local_14);
    }
    local_14 = local_14 + 1;
  } while( true );
}
