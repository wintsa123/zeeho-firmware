// 功能：功能未能确认；可见对 fprop_reflect_period_single、SBORROW4 的调用。
// 名称：fprop_fraction_single
// 地址：0xc052e854
// 组件：Linux
// 反编译器：Ghidra 12.2

void fprop_fraction_single(uint *param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint *extraout_r1;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  do {
    do {
      uVar4 = param_1[3];
    } while ((uVar4 & 1) != 0);
    fprop_reflect_period_single(param_1);
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar1 = *extraout_r1;
  } while (uVar4 != param_1[3]);
  if (((int)(-(uint)(uVar1 < uVar2) - uVar3) < 0 ==
       (SBORROW4(0,uVar3) != SBORROW4(-uVar3,(uint)(uVar1 < uVar2)))) && (uVar2 = uVar1, uVar1 == 0)
     ) {
    uVar2 = 1;
  }
  *param_4 = uVar2;
  *param_3 = uVar1;
  return;
}
