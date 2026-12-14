// 功能：压缩 JSON 文本：去除空白、单行/多行注释，并保留字符串字面量内容。
// 名称：cJSON_Minify
// 地址：0x43f10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_Minify(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;

  cVar4 = *param_1;
  pcVar3 = param_1;
  do {
    while( true ) {
      if (cVar4 == '\0') {
        *pcVar3 = '\0';
        return;
      }
      pcVar1 = pcVar3;
      if ((((cVar4 != ' ') && (cVar4 != '\t')) && (cVar4 != '\r')) && (cVar4 != '\n')) break;
LAB_00043f32:
      cVar4 = param_1[1];
      param_1 = param_1 + 1;
      pcVar3 = pcVar1;
    }
    if (cVar4 != '/') {
      if (cVar4 == '\"') {
        cVar4 = '\"';
        do {
          pcVar1 = param_1 + 1;
          pcVar2 = pcVar3 + 1;
          *pcVar3 = cVar4;
          cVar4 = param_1[1];
          if (cVar4 != '\0') {
            do {
              if (cVar4 == '\"') goto LAB_00043fa8;
              if (cVar4 == '\\') {
                *pcVar2 = '\\';
                pcVar2[1] = pcVar1[1];
                cVar4 = pcVar1[2];
                pcVar1 = pcVar1 + 2;
                pcVar2 = pcVar2 + 2;
              }
              else {
                *pcVar2 = *pcVar1;
                cVar4 = pcVar1[1];
                pcVar1 = pcVar1 + 1;
                pcVar2 = pcVar2 + 1;
              }
            } while (cVar4 != '\0');
            cVar4 = '\0';
          }
LAB_00043fa8:
          pcVar3 = pcVar2 + 1;
          *pcVar2 = cVar4;
          param_1 = pcVar1 + 1;
          cVar4 = pcVar1[1];
joined_r0x00043fb0:
          while( true ) {
            if (cVar4 == '\0') {
              *pcVar3 = '\0';
              return;
            }
            pcVar1 = pcVar3;
            if (((cVar4 != ' ') && (cVar4 != '\t')) && ((cVar4 != '\r' && (cVar4 != '\n')))) break;
LAB_00043fce:
            cVar4 = param_1[1];
            param_1 = param_1 + 1;
            pcVar3 = pcVar1;
          }
          if (cVar4 == '/') {
            if (param_1[1] == '/') {
              param_1 = param_1 + 1;
              do {
                param_1 = param_1 + 1;
                cVar4 = *param_1;
              } while (cVar4 != '\0' && cVar4 != '\n');
            }
            else {
              if (param_1[1] != '*') goto LAB_00043fca;
              while( true ) {
                if ((param_1[1] == '\0') || ((param_1[1] == '*' && (param_1[2] == '/')))) break;
                param_1 = param_1 + 1;
              }
              cVar4 = param_1[3];
              param_1 = param_1 + 3;
            }
            goto joined_r0x00043fb0;
          }
          if (cVar4 != '\"') {
LAB_00043fca:
            pcVar1 = pcVar3 + 1;
            *pcVar3 = cVar4;
            goto LAB_00043fce;
          }
        } while( true );
      }
LAB_00043f2e:
      pcVar1 = pcVar3 + 1;
      *pcVar3 = cVar4;
      goto LAB_00043f32;
    }
    if (param_1[1] == '/') {
      param_1 = param_1 + 1;
      do {
        param_1 = param_1 + 1;
        cVar4 = *param_1;
      } while (cVar4 != '\0' && cVar4 != '\n');
    }
    else {
      if (param_1[1] != '*') goto LAB_00043f2e;
      while( true ) {
        if ((param_1[1] == '\0') || ((param_1[1] == '*' && (param_1[2] == '/')))) break;
        param_1 = param_1 + 1;
      }
      cVar4 = param_1[3];
      param_1 = param_1 + 3;
    }
  } while( true );
}
