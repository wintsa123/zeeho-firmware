// 功能：清理 User-Agent 令牌：空格替换为下划线，不在允许字符集中的字符替换为短横线。
// 名称：FUN_0037b1f8
// 地址：0x37b1f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uchar FUN_0037b1f8(undefined4 param_1,uchar param_2)

{
  char *pcVar1;
  uchar local_d;
  undefined4 local_c;

  if (param_2 == ' ') {
    local_d = '_';
  }
  else {
    local_d = param_2;
    local_c = param_1;
    pcVar1 = std::find<char_const*,unsigned_char>
                       ("!#$%&\'*+-.^_`|~ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz1234567890/"
                        ,"",&local_d);
    if (pcVar1 == "") {
      local_d = '-';
    }
  }
  return local_d;
}
