// 功能：功能未能确认；可见返回表达式 uVar2 - uVar1。
// 名称：av_strcasecmp
// 地址：0x19cac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_strcasecmp(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;

  do {
    uVar2 = (uint)*param_1;
    uVar1 = (uint)*param_2;
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 ^ 0x20;
    }
    if (uVar1 - 0x41 < 0x1a) {
      uVar1 = uVar1 ^ 0x20;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (uVar2 != 0 && uVar1 == uVar2);
  return uVar2 - uVar1;
}
