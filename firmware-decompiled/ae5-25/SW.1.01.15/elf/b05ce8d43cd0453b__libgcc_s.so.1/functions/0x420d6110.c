// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：__gnu_satfractdaha2
// 地址：0x420d6110
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdaha2(uint param_1,int param_2)

{
  uint uVar1;

  if (param_2 < 0) {
    uVar1 = param_1 >> 0x18 | param_2 << 8;
    if (param_2 >> 0x18 == -1 && 0xffff7fff < uVar1) {
      return uVar1;
    }
    uVar1 = 0x8000;
  }
  else {
    uVar1 = param_1 >> 0x18 | param_2 << 8;
    if ((int)(uint)(uVar1 < 0x8000) <= param_2 >> 0x18) {
      return 0x7fff;
    }
  }
  return uVar1;
}
