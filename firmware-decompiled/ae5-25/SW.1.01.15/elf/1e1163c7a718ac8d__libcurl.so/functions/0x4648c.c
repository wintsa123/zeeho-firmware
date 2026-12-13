// 功能：功能未能确认；可见循环处理逻辑。
// 名称：curl_strequal
// 地址：0x4648c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool curl_strequal(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;

  bVar4 = param_1 != (byte *)0x0 && param_2 != (byte *)0x0;
  if (param_1 == (byte *)0x0 || param_2 == (byte *)0x0) {
    return param_1 == (byte *)0x0 && param_2 == (byte *)0x0;
  }
  uVar3 = (uint)*param_1;
  if (uVar3 == 0) {
    bVar2 = *param_2;
    bVar4 = false;
LAB_000464cc:
    if (bVar2 == 0) {
      bVar4 = (bool)(bVar4 ^ 1);
    }
  }
  else {
    do {
      pbVar1 = param_2;
      bVar2 = 0;
      if (*pbVar1 == 0) goto LAB_000464cc;
      if ((&DAT_0005ecb0)[uVar3] != (&DAT_0005ecb0)[*pbVar1]) {
        return false;
      }
      param_1 = param_1 + 1;
      uVar3 = (uint)*param_1;
      param_2 = pbVar1 + 1;
    } while (uVar3 != 0);
    bVar4 = pbVar1[1] == 0;
  }
  return bVar4;
}
