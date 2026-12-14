// 功能：实现 __verify_grouping_impl：检查条件或比较数据并返回判断结果；调用 std::__verify_grouping_impl，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__verify_grouping_impl
// 地址：0x41cabdf0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__verify_grouping_impl(char const*, unsigned int, char const*, unsigned int) */

bool std::__verify_grouping_impl(char *param_1,uint param_2,char *param_3,uint param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;

  pcVar7 = (char *)(param_4 - 1);
  pcVar6 = (char *)(param_2 - 1);
  if (pcVar7 <= (char *)(param_2 - 1)) {
    pcVar6 = pcVar7;
  }
  if (pcVar6 == (char *)0x0) {
    bVar13 = pcVar7 == (char *)0x0;
    bVar5 = true;
  }
  else {
    pcVar12 = param_1 + -1;
    pcVar11 = param_3 + param_4;
    do {
      pcVar12 = pcVar12 + 1;
      cVar2 = *pcVar12;
      pcVar1 = pcVar11 + -1;
      cVar3 = *pcVar1;
      pcVar7 = pcVar11 + (-2 - (int)param_3);
      pcVar11 = pcVar1;
    } while (param_3 + (param_4 - (int)pcVar1) < pcVar6 && cVar3 == cVar2);
    bVar13 = pcVar7 == (char *)0x0 || cVar3 != cVar2;
    bVar5 = cVar3 == cVar2;
  }
  if (bVar13) {
    bVar10 = param_1[(int)pcVar6];
  }
  else {
    bVar10 = param_1[(int)pcVar6];
    pbVar8 = (byte *)(param_3 + (int)(pcVar7 + 1));
    do {
      bVar4 = pbVar8[-1];
      pbVar9 = pbVar8 + -2;
      pbVar8 = pbVar8 + -1;
    } while ((byte *)param_3 != pbVar9 && bVar4 == bVar10);
    bVar5 = bVar4 == bVar10;
  }
  if (('\0' < (char)bVar10) && (bVar10 < (byte)*param_3)) {
    bVar5 = false;
  }
  return bVar5;
}
