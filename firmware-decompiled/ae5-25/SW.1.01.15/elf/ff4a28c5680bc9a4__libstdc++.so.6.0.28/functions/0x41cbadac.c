// 功能：实现 __snprintf_lite：处理相关业务逻辑；调用 __gnu_cxx::__snprintf_lite、__throw_insufficient_space、__concat_size_t，操作全局量 LAB_41cbae4c、LAB_41cbadc6，根据条件分支处理，包含循环遍历。
// 名称：__snprintf_lite
// 地址：0x41cbadac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__snprintf_lite(char*, unsigned int, char const*, std::__va_list) */

int __gnu_cxx::__snprintf_lite(char *param_1,int param_2,char *param_3,uint *param_4)

{
  int iVar1;
  char cVar2;
  int extraout_r2;
  uint *puVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  char *pcVar7;

  cVar2 = *param_3;
  pcVar7 = param_1 + param_2 + -1;
  iVar1 = 0;
  pcVar5 = param_1;
  if (cVar2 != '\0') {
    do {
      if (pcVar7 <= pcVar5) {
LAB_41cbae4c:
        __throw_insufficient_space(param_1,pcVar5);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (cVar2 != '%') goto LAB_41cbadc6;
      cVar2 = param_3[1];
      if (cVar2 == 's') {
        puVar3 = param_4 + 1;
        pcVar4 = (char *)*param_4;
        cVar2 = *pcVar4;
        if (cVar2 != '\0') {
          pcVar6 = pcVar5;
          if (pcVar7 <= pcVar5) {
            pcVar7 = pcVar5;
LAB_41cbae40:
            __throw_insufficient_space(param_1,pcVar7);
            iVar1 = extraout_r2;
            goto LAB_41cbae16;
          }
          while( true ) {
            pcVar5 = pcVar6 + 1;
            *pcVar6 = cVar2;
            pcVar4 = pcVar4 + 1;
            cVar2 = *pcVar4;
            if (cVar2 == '\0') break;
            pcVar6 = pcVar5;
            if (pcVar7 == pcVar5) goto LAB_41cbae40;
          }
        }
        cVar2 = param_3[2];
        param_3 = param_3 + 2;
      }
      else {
        if (cVar2 == 'z') {
          if (param_3[2] != 'u') goto LAB_41cbadc6;
          puVar3 = param_4 + 1;
          iVar1 = __concat_size_t(pcVar5,(int)pcVar7 - (int)pcVar5,*param_4);
          if (iVar1 < 1) goto LAB_41cbae4c;
          pcVar4 = pcVar5 + iVar1;
          param_3 = param_3 + 3;
        }
        else {
          if (cVar2 == '%') {
            param_3 = param_3 + 1;
            cVar2 = '%';
          }
          else {
LAB_41cbadc6:
            cVar2 = *param_3;
          }
          param_3 = param_3 + 1;
          pcVar4 = pcVar5 + 1;
          *pcVar5 = cVar2;
          puVar3 = param_4;
        }
        cVar2 = *param_3;
        pcVar5 = pcVar4;
      }
      param_4 = puVar3;
    } while (cVar2 != '\0');
    iVar1 = (int)pcVar5 - (int)param_1;
  }
LAB_41cbae16:
  *pcVar5 = '\0';
  return iVar1;
}
