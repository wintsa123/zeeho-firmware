// 功能：实现 curl_strnequal：处理相关业务逻辑；操作全局量 LAB_0004655a、DAT_0005ecb0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：curl_strnequal
// 地址：0x464fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool curl_strnequal(byte *param_1,byte *param_2,int param_3)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;

  if (param_1 == (byte *)0x0 || param_2 == (byte *)0x0) {
    return param_3 != 0 && (param_1 == (byte *)0x0 && param_2 == (byte *)0x0);
  }
  uVar3 = (uint)*param_1;
  if (uVar3 != 0) {
    pbVar2 = param_2;
    do {
      param_2 = pbVar2;
      if (*pbVar2 == 0) break;
      if (param_3 == 0) goto LAB_0004655a;
      param_3 = param_3 + -1;
      if ((&DAT_0005ecb0)[uVar3] != (&DAT_0005ecb0)[*pbVar2]) {
        return false;
      }
      param_1 = param_1 + 1;
      uVar3 = (uint)*param_1;
      param_2 = pbVar2 + 1;
      pbVar2 = pbVar2 + 1;
    } while (uVar3 != 0);
  }
  if (param_3 == 0) {
LAB_0004655a:
    bVar1 = true;
  }
  else {
    bVar1 = (&DAT_0005ecb0)[*param_2] == (&DAT_0005ecb0)[uVar3];
  }
  return bVar1;
}
