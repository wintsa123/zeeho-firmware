// 功能：功能未能确认；检查条件 *param_2 == 0xff。
// 名称：FUN_002929e0
// 地址：0x2929e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002929e0(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;

  FUN_002929b4();
  *param_1 = param_2;
  uVar2 = (uint)*param_2 << 0x10 ^ 0xff0000;
  param_1[3] = uVar2;
  if (*param_2 == 0xff) {
    if (param_2[1] < 0x90) {
      *param_1 = param_2 + 1;
      bVar1 = param_2[1];
      param_1[2] = 0x8000;
      param_1[3] = (uVar2 + (uint)bVar1 * -0x200 + 0xfe02) * 0x80;
      return;
    }
  }
  else {
    *param_1 = param_2 + 1;
    uVar2 = uVar2 + (uint)param_2[1] * -0x100 + 0xff00;
  }
  param_1[2] = 0x8000;
  param_1[3] = (uVar2 + 1) * 0x80;
  return;
}
