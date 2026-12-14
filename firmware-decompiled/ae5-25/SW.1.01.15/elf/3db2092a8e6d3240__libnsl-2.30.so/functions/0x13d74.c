// 功能：实现 yp_match：检查条件或比较数据并返回判断结果；调用 FUN_00013d40、malloc、memcpy、xdr_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：yp_match
// 地址：0x13d74
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_match(char *param_1,char *param_2,char *param_3,int param_4,char **param_5,int *param_6)

{
  char *__dest;
  int iVar1;
  size_t __n;
  char local_34 [4];
  int iStack_30;
  void *local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  char *pcStack_1c;

  if ((((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
      (param_3 == (char *)0x0 || *param_2 == '\0')) || (*param_3 == '\0' || param_4 < 1)) {
    iVar1 = 1;
  }
  else {
    *param_5 = (char *)0x0;
    local_34[0] = '\0';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    *param_6 = 0;
    iStack_30 = 0;
    local_2c = (void *)0x0;
    local_28 = param_1;
    local_24 = param_2;
    local_20 = param_4;
    pcStack_1c = param_3;
    iVar1 = FUN_00013d40(param_1,3,0x12fe1,&local_28,0x1307d,local_34);
    if (iVar1 == 0) {
      *param_6 = iStack_30;
      __dest = malloc(iStack_30 + 1);
      *param_5 = __dest;
      if (__dest == (char *)0x0) {
        iVar1 = 7;
      }
      else {
        __n = *param_6;
        memcpy(__dest,local_2c,__n);
        __dest[__n] = '\0';
      }
      xdr_free(xdr_ypresp_val + 1,local_34);
    }
  }
  return iVar1;
}
