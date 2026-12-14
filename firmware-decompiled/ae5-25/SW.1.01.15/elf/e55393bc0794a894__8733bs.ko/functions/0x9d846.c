// 功能：实现 phy_check_under_survey_ch：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x6f8、0x71e，返回处理结果。
// 名称：phy_check_under_survey_ch
// 地址：0x9d846
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phy_check_under_survey_ch(int param_1)

{
  uint uVar1;
  int iVar2;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0xfc) != '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = (uint)*(byte *)(iVar2 + 0x6f8);
    if (0xc < uVar1) {
      return 1;
    }
    if ((0x1021U >> uVar1 & 1) == 0) {
      return 1;
    }
    if (uVar1 == 5) {
      return ((*(byte *)(iVar2 + 0x71e) ^ 0x20) & 0x3f) >> 5;
    }
  }
  return 0;
}
