// 功能：实现 close：清理、释放相关资源或注销对象；调用 is_open、fclose，根据条件分支处理，返回处理结果。
// 名称：close
// 地址：0x29aae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::close() */

__basic_file<char> * __thiscall std::__basic_file<char>::close(__basic_file<char> *this)

{
  int iVar1;

  iVar1 = is_open(this);
  if (iVar1 == 0) {
    return (__basic_file<char> *)0x0;
  }
  if (this[4] == (__basic_file<char>)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    iVar1 = fclose(*(FILE **)this);
    *(undefined4 *)this = 0;
    if (iVar1 != 0) {
      return (__basic_file<char> *)0x0;
    }
  }
  return this;
}
