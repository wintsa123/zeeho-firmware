// 功能：实现 phy_check_under_survey_ch：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104、0x740，返回处理结果。
// 名称：phy_check_under_survey_ch
// 地址：0x9f87a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phy_check_under_survey_ch(int param_1)

{
  uint uVar1;
  int iVar2;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = (uint)*(byte *)(iVar2 + 0x740);
    if (0xc < uVar1) {
      return 1;
    }
    if ((0x1021U >> uVar1 & 1) == 0) {
      return 1;
    }
    if (uVar1 == 5) {
      return ((*(byte *)(iVar2 + 0x766) ^ 0x20) & 0x3f) >> 5;
    }
  }
  return 0;
}
