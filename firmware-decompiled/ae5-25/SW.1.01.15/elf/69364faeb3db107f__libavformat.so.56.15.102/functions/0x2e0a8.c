// 功能：功能未能确认；可见对 avio_w8、strlen 的调用。
// 名称：avio_put_str
// 地址：0x2e0a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_put_str(undefined4 param_1,char *param_2)

{
  size_t sVar1;

  if (param_2 == (char *)0x0) {
    avio_w8();
    return 1;
  }
  sVar1 = strlen(param_2);
  avio_write(param_1,param_2,sVar1 + 1);
  return sVar1 + 1;
}
