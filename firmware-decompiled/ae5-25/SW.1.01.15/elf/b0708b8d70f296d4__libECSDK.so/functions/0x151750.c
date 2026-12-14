// 功能：实现 mDNSv4AddrIsRFC1918：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x1000、0x5740，返回处理结果。
// 名称：mDNSv4AddrIsRFC1918
// 地址：0x151750
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool mDNSv4AddrIsRFC1918(short *param_1)

{
  if (((char)*param_1 == '\n') ||
     (((char)*param_1 == -0x54 && ((short)(*param_1 & -0x1000) == 0x1000)))) {
    return true;
  }
  return *param_1 == -0x5740;
}
