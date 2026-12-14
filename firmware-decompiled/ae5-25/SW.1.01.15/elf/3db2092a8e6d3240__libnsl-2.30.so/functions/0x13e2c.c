// 功能：实现 yp_next：处理相关业务逻辑；调用 FUN_00013d40、malloc、memcpy、free、xdr_free，操作全局量 LAB_00013ef6，根据条件分支处理，读写参数对象字段。
// 名称：yp_next
// 地址：0x13e2c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_next(char *param_1,char *param_2,char *param_3,int param_4,char **param_5,int *param_6,
           char **param_7,int *param_8)

{
  size_t __n;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_3c;
  char *local_38;
  int local_34;
  char *pcStack_30;
  char local_2c [4];
  void *pvStack_28;
  void *pvStack_24;
  size_t local_20;
  void *pvStack_1c;

  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
     (*param_2 == '\0')) {
    return 1;
  }
  iVar1 = 0;
  if (param_3 != (char *)0x0) {
    iVar1 = param_4;
  }
  if ((param_3 == (char *)0x0 || param_4 == 0) || iVar1 < 0) {
    return 1;
  }
  if (*param_3 == '\0') {
    return 1;
  }
  pvStack_28 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *param_7 = (char *)0x0;
  *param_5 = (char *)0x0;
  *param_8 = 0;
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  *param_6 = 0;
  local_20 = 0;
  local_3c = param_1;
  local_38 = param_2;
  local_34 = param_4;
  pcStack_30 = param_3;
  pvStack_1c = pvStack_28;
  iVar1 = FUN_00013d40(param_1,5,0x12fe1,&local_3c,0x130a1,local_2c);
  __n = local_20;
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar2 = malloc(local_20 + 1);
  *param_5 = pcVar2;
  pcVar3 = (char *)0x0;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = malloc((int)pvStack_28 + 1);
    *param_7 = pcVar3;
    if (pcVar3 != (char *)0x0) {
      *param_6 = __n;
      memcpy(*param_5,pvStack_1c,__n);
      (*param_5)[*param_6] = '\0';
      pcVar3 = *param_7;
      *param_8 = (int)pvStack_28;
      memcpy(pcVar3,pvStack_24,(size_t)pvStack_28);
      (*param_7)[*param_8] = '\0';
      iVar1 = 0;
      goto LAB_00013ef6;
    }
    pcVar3 = *param_5;
  }
  iVar1 = 7;
  free(pcVar3);
LAB_00013ef6:
  xdr_free(xdr_ypresp_key_val + 1,local_2c);
  return iVar1;
}
