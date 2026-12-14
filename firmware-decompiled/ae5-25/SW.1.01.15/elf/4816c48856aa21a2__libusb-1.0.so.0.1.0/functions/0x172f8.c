// 功能：实现 libusb_setlocale：处理相关业务逻辑；调用 strlen、strncasecmp，使用字符串 "en"，并访问全局量 DAT_0002fd84，根据条件分支处理。
// 名称：libusb_setlocale
// 地址：0x172f8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_setlocale(char *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  if (param_1 == (char *)0x0) {
    return 0xfffffffe;
  }
  sVar3 = strlen(param_1);
  if (sVar3 < 2) {
    return 0xfffffffe;
  }
  if (sVar3 != 2) {
    bVar1 = param_1[2];
    bVar6 = 0x5e < bVar1;
    if (bVar1 != 0x5f) {
      bVar6 = bVar1 != 0x2d;
    }
    if (bVar6 && (bVar1 != 0x5f && bVar1 != 0x2e)) {
      return 0xfffffffe;
    }
  }
  iVar5 = 0;
  iVar4 = strncasecmp("en",param_1,2);
  puVar2 = &DAT_0002fd84;
  while( true ) {
    if (iVar4 == 0) {
      DAT_0003023c = iVar5;
      return 0;
    }
    iVar5 = iVar5 + 1;
    if (iVar5 == 4) break;
    iVar4 = strncasecmp((char *)*puVar2,param_1,2);
    puVar2 = puVar2 + 1;
  }
  return 0xfffffffb;
}
