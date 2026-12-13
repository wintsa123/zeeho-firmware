// 功能：解析 option_str。
// 名称：parse_option_str
// 地址：0xc052e560
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 parse_option_str(char *param_1,char *param_2)

{
  char cVar1;
  size_t __n;
  int iVar2;

LAB_c052e566:
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
      return 0;
    }
    __n = strlen(param_2);
    iVar2 = strncmp(param_1,param_2,__n);
    if (iVar2 == 0) {
      param_1 = param_1 + __n;
      if (*param_1 == '\0' || *param_1 == ',') {
        return 1;
      }
LAB_c052e582:
      do {
        param_1 = param_1 + 1;
        cVar1 = *param_1;
      } while (cVar1 != '\0' && cVar1 != ',');
      if (cVar1 != ',') goto LAB_c052e566;
    }
    else if (cVar1 != ',') goto LAB_c052e582;
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
  } while( true );
}
