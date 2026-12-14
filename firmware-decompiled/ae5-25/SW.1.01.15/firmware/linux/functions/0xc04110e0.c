// 功能：安全改写内核/模块代码：按 ARM/Thumb 与跨页情况分别写入半字或字，并刷新 I-cache、D-cache
// 名称：__patch_text_real
// 地址：0xc04110e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __patch_text_real(uint *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint extraout_r2;

  if (param_3 != 0) {
    core_kernel_text();
  }
  uVar1 = (undefined2)param_2;
  if ((((param_2 & 0xffff0000) == 0) && ((param_2 & 0xf800) != 0xe800)) &&
     ((param_2 & 0xf000) != 0xf000)) {
    *(undefined2 *)param_1 = uVar1;
    v7_coherent_user_range(param_1,(int)param_1 + 2);
    return;
  }
  if (-1 < (int)param_1 << 0x1e) {
    *param_1 = param_2 >> 0x10 | param_2 << 0x10;
    v7_coherent_user_range(param_1,param_1 + 1);
    return;
  }
  uVar3 = (uint)param_1 & 0xfff;
  if (uVar3 == 0xffe) {
    param_3 = param_3 & 1;
  }
  else {
    param_3 = 0;
  }
  uVar2 = (undefined2)(param_2 >> 0x10);
  if (param_3 == 0) {
    *(undefined2 *)param_1 = uVar2;
    *(undefined2 *)((int)param_1 + 2) = uVar1;
  }
  else {
    core_kernel_text((int)param_1 + 2);
    *(undefined2 *)param_1 = uVar2;
    *(undefined2 *)((int)param_1 + 2) = uVar1;
    uVar3 = extraout_r2;
  }
  v7_coherent_user_range(param_1,param_1 + 1,uVar3,param_4);
  return;
}
