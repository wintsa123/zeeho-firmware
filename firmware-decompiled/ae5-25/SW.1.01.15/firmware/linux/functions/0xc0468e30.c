// 功能：用三次多项式计算位置比例：把输入比值经 div64_s64 归一后求立方项并限幅，用于脏页节流。
// 名称：pos_ratio_polynom
// 地址：0xc0468e30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 pos_ratio_polynom(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = div64_s64((param_1 - param_2) * 0x400,
                    (uint)(param_1 < param_2) * -0x400 | param_1 - param_2 >> 0x16,
                    param_3 - param_1 | 1,0,param_4);
  lVar1 = ((longlong)iVar2 * (longlong)iVar2 >> 10) * (longlong)iVar2;
  iVar2 = (int)((ulonglong)lVar1 >> 0x20);
  uVar3 = (uint)lVar1 >> 10 | iVar2 * 0x400000;
  uVar4 = uVar3 + 0x400;
  iVar2 = (iVar2 >> 10) + (uint)(0xfffffbff < uVar3);
  if (iVar2 < 0) {
    iVar2 = 0;
    uVar4 = 0;
  }
  if ((int)(-(uint)(0x800 < uVar4) - iVar2) < 0 !=
      (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(0x800 < uVar4)))) {
    uVar4 = 0x800;
    iVar2 = 0;
  }
  return CONCAT44(iVar2,uVar4);
}
