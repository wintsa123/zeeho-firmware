// 功能：实现 whitespace_cb：处理相关业务逻辑；调用 strcmp、strncmp，使用字符串 "html"，并访问全局量 DAT_0001188f，根据条件分支处理。
// 名称：whitespace_cb
// 地址：0x10be8
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

char * whitespace_cb(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *__s1;

  __s1 = *(char **)(param_1 + 0x18);
  iVar1 = strcmp(__s1,"html");
  if (((((iVar1 == 0) || (iVar1 = strcmp(__s1,"head"), iVar1 == 0)) ||
       (iVar1 = strcmp(__s1,"body"), iVar1 == 0)) ||
      ((((iVar1 = strcmp(__s1,"pre"), iVar1 == 0 || (iVar1 = strcmp(__s1,"p"), iVar1 == 0)) ||
        ((iVar1 = strcmp(__s1,"h1"), iVar1 == 0 ||
         ((iVar1 = strcmp(__s1,"h2"), iVar1 == 0 || (iVar1 = strcmp(__s1,"h3"), iVar1 == 0)))))) ||
       (iVar1 = strcmp(__s1,"h4"), iVar1 == 0)))) ||
     ((iVar1 = strcmp(__s1,"h5"), iVar1 == 0 || (iVar1 = strcmp(__s1,"h6"), iVar1 == 0)))) {
    if (param_2 == 0) {
      return "\n";
    }
    if (param_2 == 3) {
      return "\n";
    }
  }
  else {
    iVar1 = strcmp(__s1,"dl");
    if (iVar1 == 0) {
      return "\n";
    }
    iVar1 = strcmp(__s1,"ol");
    if (iVar1 == 0) {
      return "\n";
    }
    iVar1 = strcmp(__s1,"ul");
    if (iVar1 == 0) {
      return "\n";
    }
    iVar1 = strcmp(__s1,"dd");
    if (((iVar1 == 0) || (iVar1 = strcmp(__s1,"dt"), iVar1 == 0)) ||
       (iVar1 = strcmp(__s1,"li"), iVar1 == 0)) {
      if (param_2 == 0) {
        return "\t";
      }
      if (param_2 == 3) {
        return "\n";
      }
    }
    else {
      iVar1 = strncmp(__s1,"?xml",4);
      if (iVar1 != 0) {
        if (((param_2 == 0) || (iVar1 = strcmp(__s1,"choice"), iVar1 == 0)) ||
           ((iVar1 = strcmp(__s1,"option"), iVar1 == 0 || (param_2 == 2)))) {
          iVar1 = -1;
          for (iVar2 = *(int *)(param_1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
            iVar1 = iVar1 + 1;
          }
          if (iVar1 < 9) {
            if (iVar1 == -1) {
              iVar1 = 0;
            }
          }
          else {
            iVar1 = 8;
          }
          return &DAT_0001188f + -iVar1;
        }
        if (param_2 == 3) {
          return "\n";
        }
      }
      if (param_2 == 1) {
        return "\n";
      }
    }
  }
  return (char *)0x0;
}
