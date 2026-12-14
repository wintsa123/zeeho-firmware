// 功能：实现 utf8codepointcalcsize：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：utf8codepointcalcsize
// 地址：0x142c44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 utf8codepointcalcsize(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;

  bVar1 = *param_1;
  if ((bVar1 & 0xf8) == 0xf0) {
    return 4;
  }
  if ((bVar1 & 0xf0) == 0xe0) {
    return 3;
  }
  if ((bVar1 & 0xe0) == 0xc0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
