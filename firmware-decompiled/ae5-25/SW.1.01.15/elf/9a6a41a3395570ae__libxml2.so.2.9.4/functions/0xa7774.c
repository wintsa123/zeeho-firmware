// 功能：实现 xmlUCSIsCatNl：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x2160、0x16ee、0x3007，返回处理结果。
// 名称：xmlUCSIsCatNl
// 地址：0xa7774
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlUCSIsCatNl(uint param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;

  uVar1 = param_1 - 0x2160;
  bVar3 = 0x22 < uVar1;
  bVar2 = uVar1 == 0x23;
  if (0x23 < uVar1) {
    bVar3 = 1 < param_1 - 0x16ee;
    bVar2 = param_1 - 0x16ee == 2;
  }
  if ((param_1 != 0x3007 && (bVar3 && !bVar2)) && (8 < param_1 - 0x3021)) {
    uVar1 = param_1 - 0x3038;
    bVar2 = 0x10349 < param_1;
    bVar3 = param_1 == 0x1034a;
    if (!bVar3) {
      bVar2 = 1 < uVar1;
    }
    if (!bVar2 || (bVar3 || uVar1 == 2)) {
      param_1 = 1;
    }
    if (bVar2 && (!bVar3 && uVar1 != 2)) {
      param_1 = 0;
    }
    return param_1;
  }
  return 1;
}
