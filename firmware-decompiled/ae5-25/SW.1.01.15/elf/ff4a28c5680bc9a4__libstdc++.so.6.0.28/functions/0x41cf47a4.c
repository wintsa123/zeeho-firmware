// 功能：实现 __add_grouping<char>：设置、写入或发送数据；调用 std::__add_grouping<char>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__add_grouping<char>
// 地址：0x41cf47a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__add_grouping<char>(char*, char, char const*, unsigned int, char const*, char const*)
    */

char * std::__add_grouping<char>
                 (char *param_1,char param_2,char *param_3,uint param_4,char *param_5,char *param_6)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;

  uVar4 = (uint)(byte)*param_3;
  pcVar10 = param_3;
  if ((int)uVar4 < (int)param_6 - (int)param_5) {
    iVar8 = 0;
    uVar7 = 0;
    do {
      uVar6 = uVar7;
      if ((char)uVar4 < '\x01') break;
      param_6 = param_6 + -uVar4;
      if (uVar7 < param_4 - 1) {
        uVar6 = uVar7 + 1;
      }
      if (param_4 - 1 <= uVar7) {
        iVar8 = iVar8 + 1;
      }
      pcVar10 = param_3 + uVar6;
      uVar4 = (uint)(byte)param_3[uVar6];
      uVar7 = uVar6;
    } while ((int)uVar4 < (int)param_6 - (int)param_5);
    if (param_5 == param_6) {
      iVar9 = uVar6 - 1;
      iVar11 = iVar8 + -1;
      goto joined_r0x41cf480c;
    }
    iVar11 = iVar8 + -1;
    iVar9 = uVar6 - 1;
  }
  else {
    if (param_6 == param_5) {
      return param_1;
    }
    iVar9 = -1;
    iVar8 = 0;
    iVar11 = -1;
    uVar6 = 0;
  }
  pcVar5 = param_1 + -1;
  pcVar3 = param_5;
  do {
    pcVar2 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
    *pcVar5 = *pcVar3;
    pcVar3 = pcVar2;
  } while (param_6 != pcVar2);
  param_1 = param_1 + ((int)pcVar2 - (int)param_5);
  param_5 = pcVar2;
joined_r0x41cf480c:
  while (iVar1 = iVar11, iVar8 != 0) {
    pcVar5 = param_1 + 1;
    *param_1 = param_2;
    if (*pcVar10 != '\0') {
      iVar8 = (byte)(*pcVar10 - 1) + 1;
      pcVar2 = param_5 + iVar8;
      pcVar3 = param_5;
      do {
        param_5 = pcVar3 + 1;
        param_1 = param_1 + 1;
        *param_1 = *pcVar3;
        pcVar3 = param_5;
      } while (param_5 != pcVar2);
      pcVar5 = pcVar5 + iVar8;
    }
    param_1 = pcVar5;
    iVar11 = iVar1 + -1;
    iVar8 = iVar1;
  }
  if (uVar6 != 0) {
    pcVar10 = param_3 + iVar9 + 1;
    pcVar5 = param_1;
    do {
      param_1 = pcVar5 + 1;
      *pcVar5 = param_2;
      pcVar10 = pcVar10 + -1;
      if (*pcVar10 != '\0') {
        iVar8 = (byte)(*pcVar10 - 1) + 1;
        pcVar2 = param_5 + iVar8;
        pcVar3 = param_5;
        do {
          param_5 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = *pcVar3;
          pcVar3 = param_5;
        } while (param_5 != pcVar2);
        param_1 = param_1 + iVar8;
      }
      pcVar5 = param_1;
    } while (pcVar10 != param_3);
  }
  return param_1;
}
