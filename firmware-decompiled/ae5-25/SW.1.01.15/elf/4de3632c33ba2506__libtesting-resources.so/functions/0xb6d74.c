// 功能：依次检查候选环境变量并返回首个非空值，缺少时使用默认临时目录并补末尾路径分隔符。
// 名称：FUN_000b6d74
// 地址：0xb6d74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000b6d74(string *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                     char param_5)

{
  char *pcVar1;
  char *__s;
  size_t sVar2;
  string *psVar3;
  undefined4 local_54;
  undefined4 uStack_50;
  string *local_4c;
  char *local_48;
  string asStack_44 [24];
  allocator aaStack_2c [4];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  char *local_20;
  undefined4 *local_1c;
  initializer_list<char_const*> *local_18;
  undefined4 *local_14;

  local_18 = (initializer_list<char_const*> *)&local_54;
  local_54 = param_2;
  uStack_50 = param_3;
  local_4c = param_1;
  local_14 = (undefined4 *)std::initializer_list<char_const*>::begin(local_18);
  local_1c = (undefined4 *)std::initializer_list<char_const*>::end(local_18);
  while( true ) {
    if (local_14 == local_1c) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(local_4c,param_4,aaStack_24);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
      return local_4c;
    }
    local_20 = (char *)*local_14;
    __s = (char *)testing::internal::posix::GetEnv(local_20);
    local_48 = __s;
    if ((__s != (char *)0x0) && (*__s != '\0')) break;
    local_14 = local_14 + 1;
  }
  sVar2 = strlen(__s);
  pcVar1 = local_48;
  if (param_5 == __s[sVar2 - 1]) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(local_4c,pcVar1,aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    return local_4c;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,pcVar1,aaStack_2c);
  psVar3 = (string *)std::__cxx11::string::append((uint)asStack_44,'\x01');
  std::__cxx11::string::string(local_4c,psVar3);
  std::__cxx11::string::~string(asStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  return local_4c;
}
