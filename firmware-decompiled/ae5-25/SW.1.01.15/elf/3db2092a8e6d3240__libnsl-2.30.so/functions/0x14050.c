// 功能：实现 yp_first：处理相关业务逻辑；调用 FUN_00013ba4、malloc、memcpy、free、xdr_free，操作全局量 DAT_0001a480、LAB_00014126，根据条件分支处理，读写参数对象字段。
// 名称：yp_first
// 地址：0x14050
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_first(char *param_1,char *param_2,char **param_3,int *param_4,char **param_5,int *param_6)

{
  size_t __n;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_3c;
  char *local_38;
  int local_34;
  void *pvStack_30;
  void *pvStack_2c;
  size_t local_28;
  void *pvStack_24;

  if (((param_1 == (char *)0x0) || (*param_1 == '\0' || param_2 == (char *)0x0)) ||
     (*param_2 == '\0')) {
    return 1;
  }
  pvStack_30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *param_5 = (char *)0x0;
  *param_3 = (char *)0x0;
  *param_6 = 0;
  *param_4 = 0;
  local_34 = 0;
  local_28 = 0;
  local_3c = param_1;
  local_38 = param_2;
  pvStack_24 = pvStack_30;
  iVar1 = FUN_00013ba4(param_1,4,0x1301d,&local_3c,0x130a1,&local_34);
  __n = local_28;
  if (iVar1 != 0) {
    return 2;
  }
  if (local_34 != 1) {
    if (local_34 + 8U < 0xb) {
      return (int)(char)(&DAT_0001a480)[local_34];
    }
    return 6;
  }
  pcVar2 = malloc(local_28 + 1);
  *param_3 = pcVar2;
  pcVar3 = (char *)0x0;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = malloc((int)pvStack_30 + 1);
    *param_5 = pcVar3;
    if (pcVar3 != (char *)0x0) {
      pcVar3 = *param_3;
      *param_4 = __n;
      memcpy(pcVar3,pvStack_24,__n);
      (*param_3)[*param_4] = '\0';
      pcVar3 = *param_5;
      *param_6 = (int)pvStack_30;
      memcpy(pcVar3,pvStack_2c,(size_t)pvStack_30);
      (*param_5)[*param_6] = '\0';
      iVar1 = 0;
      goto LAB_00014126;
    }
    pcVar3 = *param_3;
  }
  iVar1 = 7;
  free(pcVar3);
LAB_00014126:
  xdr_free(xdr_ypresp_key_val + 1,(char *)&local_34);
  return iVar1;
}
