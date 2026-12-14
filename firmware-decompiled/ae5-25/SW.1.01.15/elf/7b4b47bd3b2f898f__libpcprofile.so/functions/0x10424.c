// 功能：实现 entry：处理相关业务逻辑；调用 close，操作全局量 DAT_00021044、DAT_00021040，根据条件分支处理。
// 名称：entry
// 地址：0x10424
// 组件：libpcprofile.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  if (DAT_00021044 == 0) {
    return;
  }
  close(DAT_00021040);
  return;
}
