// 功能：构造指向 “wlan0” 的 std::string 对象：把数据指针设为对象内联缓冲区(param_1+2)，用 _S_copy_chars 拷贝 5 个字符，设置长度 5 并写结尾 0；用于无线网卡名。
// 名称：FUN_000142b4
// 地址：0x142b4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

int * FUN_000142b4(int *param_1)

{
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::string::_S_copy_chars((char *)(param_1 + 2),"wlan0","");
  param_1[1] = 5;
  *(undefined1 *)(*param_1 + 5) = 0;
  return param_1;
}
