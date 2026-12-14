// 功能：实现 str_parms_create_str：初始化、分配或创建对象并建立所需关联；调用 str_parms_create、strdup、str_parms_destroy、strtok_r、strchr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：str_parms_create_str
// 地址：0x42183f2c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 * str_parms_create_str(char *param_1,char *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char *__s;
  char *pcVar2;
  char *pcVar3;
  void *__ptr;
  char *pcStack_2c;
  undefined4 uStack_28;

  pcStack_2c = param_2;
  uStack_28 = param_3;
  puVar1 = (undefined4 *)str_parms_create();
  if (puVar1 != (undefined4 *)0x0) {
    __s = strdup(param_1);
    if (__s == (char *)0x0) {
      str_parms_destroy(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      pcVar2 = strtok_r(__s,";",&pcStack_2c);
      while ((pcVar2 != (char *)0x0 && (*pcVar2 != '\0'))) {
        pcVar3 = strchr(pcVar2,0x3d);
        if (pcVar2 != pcVar3) {
          if (pcVar3 == (char *)0x0) {
            pcVar2 = strdup(pcVar2);
            pcVar3 = "";
          }
          else {
            pcVar2 = strndup(pcVar2,(int)pcVar3 - (int)pcVar2);
            if (pcVar3[1] == '\0') {
              pcVar3 = "";
            }
            else {
              pcVar3 = pcVar3 + 1;
            }
          }
          pcVar3 = strdup(pcVar3);
          __ptr = (void *)hashmapPut(*puVar1,pcVar2,pcVar3);
          if (__ptr != (void *)0x0) {
            free(__ptr);
            free(pcVar2);
          }
        }
        pcVar2 = strtok_r((char *)0x0,";",&pcStack_2c);
      }
      free(__s);
    }
  }
  return puVar1;
}
