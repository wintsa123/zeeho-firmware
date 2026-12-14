// 功能：QRcode_encodeString8bit 公共接口：按 strlen 取长度并以 8 位模式编码字符串。
// 名称：QRcode_encodeString8bit
// 地址：0x41ea8956
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRcode_encodeString8bit(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  size_t sVar2;
  undefined4 uVar3;

  if (param_1 == (char *)0x0) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar3 = 0;
  }
  else {
    uVar3 = param_2;
    sVar2 = strlen(param_1);
    uVar3 = FUN_41ea88c8(param_1,sVar2,param_2,param_3,0,uVar3);
  }
  return uVar3;
}
