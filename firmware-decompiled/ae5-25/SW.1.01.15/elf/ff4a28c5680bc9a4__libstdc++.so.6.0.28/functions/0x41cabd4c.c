// 功能：实现 _S_format_float：转换、编码或序列化数据；调用 std::__num_base::_S_format_float，操作全局量 LAB_41cabdd8、LAB_41cabdba，根据条件分支处理，读写参数对象字段。
// 名称：_S_format_float
// 地址：0x41cabd4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__num_base::_S_format_float(std::ios_base const&, char*, char) */

void std::__num_base::_S_format_float(ios_base *param_1,char *param_2,char param_3)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;

  uVar5 = *(uint *)(param_1 + 0xc);
  *param_2 = '%';
  if ((int)(uVar5 << 0x14) < 0) {
    pcVar1 = param_2 + 2;
    param_2[1] = '+';
  }
  else {
    pcVar1 = param_2 + 1;
  }
  pcVar4 = (char *)(uVar5 << 0x15);
  bVar6 = (int)pcVar4 < 0;
  if (bVar6) {
    pcVar4 = pcVar1 + 1;
    *pcVar1 = '#';
  }
  uVar2 = uVar5 & 0x104;
  if (bVar6) {
    pcVar1 = pcVar4;
  }
  if (uVar2 == 0x104) {
    pcVar4 = pcVar1;
    if (param_3 == '\0') goto LAB_41cabdd8;
LAB_41cabdba:
    pcVar1 = pcVar4 + 1;
    *pcVar4 = param_3;
  }
  else {
    pcVar4 = pcVar1 + 2;
    *pcVar1 = '.';
    pcVar1[1] = '*';
    pcVar1 = pcVar4;
    if (param_3 != '\0') goto LAB_41cabdba;
  }
  if (uVar2 == 4) {
    *pcVar1 = 'f';
  }
  else {
    if (uVar2 == 0x100) {
      if ((uVar5 & 0x4000) == 0) {
        cVar3 = 'e';
      }
      else {
        cVar3 = 'E';
      }
      *pcVar1 = cVar3;
      pcVar1[1] = '\0';
      return;
    }
    if (uVar2 == 0x104) {
LAB_41cabdd8:
      if ((uVar5 & 0x4000) == 0) {
        cVar3 = 'a';
      }
      else {
        cVar3 = 'A';
      }
      *pcVar1 = cVar3;
      pcVar1[1] = '\0';
      return;
    }
    if ((uVar5 & 0x4000) == 0) {
      cVar3 = 'g';
    }
    else {
      cVar3 = 'G';
    }
    *pcVar1 = cVar3;
  }
  pcVar1[1] = '\0';
  return;
}
