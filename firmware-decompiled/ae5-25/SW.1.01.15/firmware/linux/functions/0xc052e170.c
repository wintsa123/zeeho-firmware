// 功能：无符号 64 位比较，按大小返回 -1、0 或 1
// 名称：__ucmpdi2
// 地址：0xc052e170
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __ucmpdi2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;

  bVar3 = param_4 <= param_2;
  bVar1 = param_2 == param_4;
  if (bVar1) {
    bVar3 = param_3 <= param_1;
  }
  bVar2 = param_1 == param_3;
  if (!bVar3) {
    param_1 = 0;
  }
  if (bVar1 && bVar2) {
    param_1 = 1;
  }
  if (bVar3 && (!bVar1 || !bVar2)) {
    param_1 = 2;
  }
  return param_1;
}
