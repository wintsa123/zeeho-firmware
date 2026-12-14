// 功能：实现 nl_str2msec：处理相关业务逻辑；调用 strtoul、VectorShiftRight、strcspn、strncasecmp，使用字符串 "\t"，并访问全局量 LAB_0001f462，根据条件分支处理。
// 名称：nl_str2msec
// 地址：0x1f3f0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_str2msec(char *param_1,longlong *param_2)

{
  longlong lVar1;
  char *__s1;
  ulong uVar2;
  size_t __n;
  int iVar3;
  longlong lVar4;
  char *local_34 [2];

  lVar1 = 0;
  do {
    while( true ) {
      uVar2 = strtoul(param_1,local_34,0);
      __s1 = local_34[0];
      lVar4 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
      if (local_34[0] == param_1) {
        return 0xfffffff9;
      }
      if (*local_34[0] == '\0') {
        lVar1 = lVar1 + lVar4;
        goto LAB_0001f462;
      }
      __n = strcspn(local_34[0]," \t");
      if (__n != 0) break;
      lVar1 = lVar4 + lVar1;
      param_1 = __s1;
    }
    iVar3 = strncasecmp(__s1,"sec",__n);
    if (iVar3 == 0) {
      lVar1 = (ulonglong)uVar2 * 1000 + lVar1;
    }
    else {
      iVar3 = strncasecmp(__s1,"min",__n);
      if (iVar3 == 0) {
        lVar1 = (ulonglong)uVar2 * 60000 + lVar1;
      }
      else {
        iVar3 = strncasecmp(__s1,"hour",__n);
        if (iVar3 == 0) {
          lVar1 = (ulonglong)uVar2 * 3600000 + lVar1;
        }
        else {
          iVar3 = strncasecmp(__s1,"day",__n);
          if (iVar3 != 0) {
            return 0xfffffff9;
          }
          lVar1 = (ulonglong)uVar2 * 86400000 + lVar1;
        }
      }
    }
    param_1 = __s1 + __n;
  } while (__s1[__n] != '\0');
LAB_0001f462:
  *param_2 = lVar1;
  return 0;
}
