// 功能：功能未能确认；可见对 fprop_reflect_period_percpu、SBORROW4 的调用。
// 名称：fprop_fraction_percpu
// 地址：0xc052e8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fprop_fraction_percpu(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  do {
    do {
      uVar5 = param_1[3];
    } while ((uVar5 & 1) != 0);
    fprop_reflect_period_percpu(param_1,param_2);
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = *param_1;
    uVar4 = param_1[1];
  } while (param_1[3] != uVar5);
  if (((int)((uVar2 - uVar4) - (uint)(uVar1 < uVar3)) < 0 ==
       (SBORROW4(uVar2,uVar4) != SBORROW4(uVar2 - uVar4,(uint)(uVar1 < uVar3)))) &&
     (uVar3 = uVar1, uVar1 == 0 && uVar2 == 0)) {
    uVar1 = 0;
    uVar3 = 1;
  }
  *param_4 = uVar3;
  *param_3 = uVar1;
  return;
}
