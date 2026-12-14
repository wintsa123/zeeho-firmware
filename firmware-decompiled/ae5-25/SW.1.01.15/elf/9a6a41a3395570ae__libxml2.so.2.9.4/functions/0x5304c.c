// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00053118、LAB_00053072，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005304c
// 地址：0x5304c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005304c(char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;

  cVar2 = *param_1;
  pcVar3 = param_1;
  while (cVar2 == '/') {
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar3;
  }
  if (cVar2 == '\0') {
    return 0;
  }
  pcVar6 = pcVar3;
  if (*pcVar3 != '\0') {
    if (*pcVar3 == '.') goto LAB_00053118;
LAB_00053072:
    cVar2 = *pcVar3;
    pcVar4 = pcVar6;
    while (cVar2 != '/') {
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar4;
      if (cVar2 == '\0') goto LAB_00053090;
      *pcVar4 = cVar2;
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar3;
    }
    do {
      pcVar5 = pcVar3;
      pcVar3 = pcVar5 + 1;
    } while (*pcVar3 == '/');
    pcVar6 = pcVar4 + 1;
    *pcVar4 = '/';
    cVar2 = pcVar5[1];
    while (cVar2 != '\0') {
      while( true ) {
        if (cVar2 != '.') goto LAB_00053072;
LAB_00053118:
        if (pcVar3[1] != '/') {
          if (pcVar3[1] != '\0') goto LAB_00053072;
          goto LAB_00053090;
        }
        cVar2 = pcVar3[2];
        pcVar3 = pcVar3 + 2;
        if (cVar2 != '/') break;
        do {
          pcVar3 = pcVar3 + 1;
          cVar2 = *pcVar3;
        } while (cVar2 == '/');
        if (cVar2 == '\0') goto LAB_00053090;
      }
    }
  }
LAB_00053090:
  *pcVar6 = '\0';
  cVar2 = *param_1;
  pcVar3 = param_1;
  while (cVar2 == '/') {
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar3;
  }
  if (cVar2 != '\0') {
    cVar2 = *pcVar3;
    pcVar4 = pcVar3;
    if (cVar2 == '/' || cVar2 == '\0') goto LAB_000530e8;
LAB_000530b0:
    pcVar4 = pcVar3;
    do {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    } while (cVar1 != '/' && cVar1 != '\0');
    pcVar5 = pcVar3;
    if (cVar1 != '\0') {
      do {
        pcVar3 = pcVar4 + 1;
        if (((cVar2 == '.') && (pcVar5[1] == '.')) && (pcVar3 == pcVar5 + 3)) {
          cVar2 = pcVar5[3];
        }
        else {
          cVar2 = pcVar4[1];
          if (((cVar2 == '.') && (pcVar4[2] == '.')) &&
             (cVar1 = pcVar4[3], cVar1 == '/' || cVar1 == '\0')) {
            if (cVar1 == '\0') {
              *pcVar5 = '\0';
              break;
            }
            pcVar3 = pcVar5 + -1;
            pcVar4 = pcVar4 + 4;
            do {
              cVar2 = *pcVar4;
              pcVar3 = pcVar3 + 1;
              *pcVar3 = cVar2;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
            pcVar3 = pcVar5;
            do {
              if (pcVar3 <= param_1) {
                if (pcVar3 == param_1) goto LAB_0005314a;
                goto LAB_00053180;
              }
              pcVar3 = pcVar3 + -1;
            } while (*pcVar3 == '/');
            if (param_1 == pcVar3) {
LAB_0005314a:
              cVar2 = *pcVar5;
              pcVar3 = pcVar5;
            }
            else {
              pcVar4 = pcVar3;
              if (param_1 < pcVar3) {
                do {
                  pcVar3 = pcVar4;
                  if (pcVar3[-1] == '/') goto LAB_00053180;
                  pcVar4 = pcVar3 + -1;
                } while (param_1 != pcVar3 + -1);
                cVar2 = pcVar3[-1];
                pcVar3 = param_1;
              }
              else {
LAB_00053180:
                cVar2 = *pcVar3;
              }
            }
          }
          else {
          }
        }
        pcVar4 = pcVar3;
        if (cVar2 != '/' && cVar2 != '\0') goto LAB_000530b0;
LAB_000530e8:
        pcVar5 = pcVar4;
        if (cVar2 == '\0') break;
      } while( true );
    }
    *pcVar6 = '\0';
    if (*param_1 == '/') {
      pcVar3 = param_1;
      while ((pcVar3[1] == '.' && (pcVar3[2] == '.'))) {
        cVar2 = pcVar3[3];
        if ((cVar2 != '\0' && cVar2 != '/') || (pcVar3 = pcVar3 + 3, cVar2 != '/')) break;
      }
      if (pcVar3 != param_1) {
        cVar2 = *pcVar3;
        while (cVar2 != '\0') {
          *param_1 = cVar2;
          pcVar3 = pcVar3 + 1;
          param_1 = param_1 + 1;
          cVar2 = *pcVar3;
        }
        *param_1 = '\0';
        return 0;
      }
    }
  }
  return 0;
}
