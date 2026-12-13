// 功能：功能未能确认；检查条件 param_2 == 0xffffffff。
// 名称：__gnu_satfractdaqq
// 地址：0x420d5ff8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdaqq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x18 | param_2 << 8;
  if ((int)param_2 < 0) {
    bVar2 = 0xfffffffe < param_2;
    if (param_2 == 0xffffffff) {
      bVar2 = 0x7fffffff < param_1;
    }
    if (bVar2) {
      return uVar1;
    }
    uVar1 = 0xffffff80;
  }
  else if ((int)(uint)(uVar1 < 0x80) <= (int)param_2 >> 0x18) {
    return 0x7f;
  }
  return uVar1;
}
