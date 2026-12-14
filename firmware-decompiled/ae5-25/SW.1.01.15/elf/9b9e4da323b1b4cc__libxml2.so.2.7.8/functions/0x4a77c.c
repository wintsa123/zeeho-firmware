// 功能：实现 xmlNormalizeURIPath：处理相关业务逻辑；操作全局量 LAB_0004a812、LAB_0004a7b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlNormalizeURIPath
// 地址：0x4a77c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNormalizeURIPath(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    pcVar4 = pcVar3 + 1;
  } while (*pcVar3 == '/');
  if (*pcVar3 == '\0') {
    return 0;
  }
  pcVar4 = pcVar3;
  while (pcVar2 = pcVar3, *pcVar4 != '\0') {
    if (*pcVar4 == '.') {
      if (pcVar4[1] != '/') {
        if (pcVar4[1] != '\0') goto LAB_0004a812;
        break;
      }
      pcVar2 = pcVar4 + 2;
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 == '/');
    }
    else {
LAB_0004a812:
      while( true ) {
        cVar1 = *pcVar4;
        pcVar3 = pcVar4;
        if (cVar1 == '/') break;
        if (cVar1 == '\0') goto LAB_0004a7b4;
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
        pcVar4 = pcVar4 + 1;
      }
      do {
        pcVar4 = pcVar3 + 1;
        cVar1 = *pcVar3;
        if (cVar1 != '/') break;
        pcVar3 = pcVar4;
      } while (*pcVar4 == '/');
      pcVar3 = pcVar2 + 1;
      *pcVar2 = cVar1;
    }
  }
LAB_0004a7b4:
  *pcVar2 = '\0';
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    pcVar4 = pcVar3 + 1;
  } while (*pcVar3 == '/');
  if (*pcVar3 == '\0') {
    return 0;
  }
  do {
    pcVar4 = pcVar3;
    while( true ) {
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      if (cVar1 == '/') break;
      pcVar4 = pcVar5;
      if (cVar1 == '\0') goto LAB_0004a7d6;
    }
    if ((((*pcVar3 != '.') || (pcVar3[1] != '.')) || (pcVar5 != pcVar3 + 3)) &&
       ((pcVar4[1] == '.' && (pcVar4[2] == '.')))) {
      if (pcVar4[3] == '/') {
        pcVar5 = pcVar3 + -1;
        pcVar4 = pcVar4 + 4;
        do {
          cVar1 = *pcVar4;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = pcVar3;
        do {
          if (pcVar4 <= param_1) break;
          pcVar4 = pcVar4 + -1;
        } while (*pcVar4 == '/');
        if (param_1 == pcVar4) {
          pcVar5 = pcVar3;
        }
        else {
          do {
            pcVar5 = pcVar4;
            if (pcVar5 <= param_1) break;
            pcVar4 = pcVar5 + -1;
          } while (pcVar5[-1] != '/');
        }
      }
      else if (pcVar4[3] == '\0') break;
    }
    pcVar3 = pcVar5;
  } while( true );
  *pcVar3 = '\0';
LAB_0004a7d6:
  *pcVar2 = '\0';
  if (*param_1 == '/') {
    pcVar4 = param_1;
    do {
      if (((pcVar4[1] != '.') || (pcVar4[2] != '.')) ||
         ((cVar1 = pcVar4[3], cVar1 != '/' && (cVar1 != '\0')))) break;
      pcVar4 = pcVar4 + 3;
    } while (cVar1 == '/');
    if (param_1 != pcVar4) {
      pcVar4 = pcVar4 + -1;
      while( true ) {
        pcVar4 = pcVar4 + 1;
        if (*pcVar4 == '\0') break;
        *param_1 = *pcVar4;
        param_1 = param_1 + 1;
      }
      *param_1 = '\0';
    }
  }
  return 0;
}
