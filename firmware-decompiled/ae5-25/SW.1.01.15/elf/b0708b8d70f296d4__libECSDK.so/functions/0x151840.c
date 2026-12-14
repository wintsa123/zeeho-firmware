// 功能：实现 mDNSSameAddress：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：mDNSSameAddress
// 地址：0x151840
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool mDNSSameAddress(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == *param_2) {
    if (iVar1 == 4) {
      return param_1[1] == param_2[1];
    }
    if (iVar1 != 6) {
      return iVar1 == 0;
    }
    if (((param_1[1] == param_2[1]) && (param_1[2] == param_2[2])) && (param_1[3] == param_2[3])) {
      return param_1[4] == param_2[4];
    }
  }
  return false;
}
