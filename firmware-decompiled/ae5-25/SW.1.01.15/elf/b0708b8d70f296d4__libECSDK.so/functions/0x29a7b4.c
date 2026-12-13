// 功能：功能未能确认；检查 uVar4 与掩码 0x4000 按位与的结果是否为零。
// 名称：_S_format_float
// 地址：0x29a7b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__num_base::_S_format_float(std::ios_base const&, char*, char) */

void std::__num_base::_S_format_float(ios_base *param_1,char *param_2,char param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *(uint *)(param_1 + 0xc);
  *param_2 = '%';
  if ((int)(uVar4 << 0x14) < 0) {
    pcVar1 = param_2 + 2;
    param_2[1] = '+';
  }
  else {
    pcVar1 = param_2 + 1;
  }
  uVar5 = uVar4 & 0x104;
  if ((int)(uVar4 << 0x15) < 0) {
    *pcVar1 = '#';
    pcVar1 = pcVar1 + 1;
  }
  if (uVar5 == 0x104) {
    if (param_3 == '\0') goto LAB_0029a83a;
LAB_0029a81e:
    *pcVar1 = param_3;
    pcVar1 = pcVar1 + 1;
  }
  else {
    pcVar2 = pcVar1 + 2;
    *pcVar1 = '.';
    pcVar1[1] = '*';
    pcVar1 = pcVar2;
    if (param_3 != '\0') goto LAB_0029a81e;
  }
  if (uVar5 == 4) {
    *pcVar1 = 'f';
  }
  else {
    if (uVar5 == 0x100) {
      if ((uVar4 & 0x4000) == 0) {
        cVar3 = 'e';
      }
      else {
        cVar3 = 'E';
      }
      *pcVar1 = cVar3;
      pcVar1[1] = '\0';
      return;
    }
    if (uVar5 == 0x104) {
LAB_0029a83a:
      if ((uVar4 & 0x4000) == 0) {
        cVar3 = 'a';
      }
      else {
        cVar3 = 'A';
      }
      *pcVar1 = cVar3;
      pcVar1[1] = '\0';
      return;
    }
    if ((uVar4 & 0x4000) == 0) {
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
