// 功能：功能未能确认；可见对 SBORROW4、disableIRQinterrupts 的调用。
// 名称：fprop_reflect_period_single
// 地址：0xc052e6ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int fprop_reflect_period_single(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte in_Q;

  uVar3 = *(uint *)(param_1 + 8);
  uVar2 = param_2[1];
  if (uVar2 == uVar3) {
    return param_1;
  }
  iVar1 = (uint)(byte)(((int)(uVar2 - uVar3) < 0) << 4 | (uVar3 <= uVar2) << 2 |
                       SBORROW4(uVar2,uVar3) << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  if (param_2[1] < uVar3) {
    uVar2 = uVar3 - param_2[1];
    if (uVar2 < 0x20) {
      *param_2 = *param_2 >> (uVar2 & 0xff);
      param_2[1] = uVar3;
      return iVar1;
    }
    *param_2 = 0;
    param_2[1] = uVar3;
  }
  return iVar1;
}
