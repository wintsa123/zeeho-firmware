// 功能：实现 __verify_grouping_impl：检查条件或比较数据并返回判断结果；调用 std::__verify_grouping_impl，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__verify_grouping_impl
// 地址：0x29a854
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__verify_grouping_impl(char const*, unsigned int, char const*, unsigned int) */

bool std::__verify_grouping_impl(char *param_1,uint param_2,char *param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;

  uVar6 = param_4 - 1;
  uVar4 = param_2 - 1;
  if (uVar6 <= param_2 - 1) {
    uVar4 = uVar6;
  }
  if (uVar4 == 0) {
    bVar3 = true;
    bVar2 = false;
  }
  else {
    pcVar8 = param_3 + param_4;
    pcVar9 = param_1 + -1;
    uVar7 = 0;
    do {
      pcVar8 = pcVar8 + -1;
      uVar6 = (param_4 - 2) - uVar7;
      pcVar9 = pcVar9 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar4 && *pcVar8 == *pcVar9);
    if (*pcVar8 == *pcVar9) {
      bVar3 = true;
      bVar2 = false;
    }
    else {
      bVar3 = false;
      bVar2 = true;
    }
  }
  if (uVar6 == 0) {
    bVar2 = true;
  }
  bVar1 = param_1[uVar4];
  pbVar5 = (byte *)(param_3 + uVar6 + 1);
  if (!bVar2) {
    do {
      pbVar5 = pbVar5 + -1;
      uVar6 = uVar6 - 1;
    } while (*pbVar5 == bVar1 && uVar6 != 0);
    bVar3 = *pbVar5 == bVar1;
  }
  if (('\0' < (char)bVar1) && (bVar1 < (byte)*param_3)) {
    bVar3 = false;
  }
  return bVar3;
}
