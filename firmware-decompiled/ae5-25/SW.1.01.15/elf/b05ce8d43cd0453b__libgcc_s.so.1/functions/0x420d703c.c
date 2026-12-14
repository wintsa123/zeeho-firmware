// 功能：实现 __gnu_satfractdihq：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdihq
// 地址：0x420d703c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdihq(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)((int)param_2 < 0) * -0x8000 | (uint)((int)param_2 >> 0x1f) >> 0x11;
  uVar1 = ((int)param_2 >> 0x1f) << 0xf | param_2 >> 0x11;
  if ((int)uVar2 < (int)(uint)(uVar1 == 0)) {
    uVar3 = param_2 << 0xf | param_1 >> 0x11;
    param_1 = param_1 << 0xf;
    if (uVar3 == 0 && param_1 < 0x8000 || (uVar1 != 0 || uVar2 != 0)) {
      if (((int)((uVar2 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 ==
           (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 != 0xffffffff)))) &&
         ((uVar1 & uVar2) != 0xffffffff || uVar3 == 0xffffffff && 0xffff7fff < param_1)) {
        return param_1;
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}
