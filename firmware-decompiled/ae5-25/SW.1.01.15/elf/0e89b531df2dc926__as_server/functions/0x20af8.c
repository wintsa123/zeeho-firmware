// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init、FUN_000255b4、FUN_00020a50、FUN_00025698、FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00020af8
// 地址：0x20af8
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_00020af8(int *param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  void *pvVar4;

  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  FUN_000255b4(param_3,param_2);
  iVar1 = FUN_00020a50(param_3);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    FUN_00025698(param_3,param_2);
    iVar1 = FUN_00020a50(param_3);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","PropertyBaseEx",
                   0xd2,"recover %s failed, now loading read-only %s\n",param_3,param_2);
      iVar1 = FUN_00020a50(param_2);
      *param_1 = iVar1;
      *(undefined1 *)(param_1 + 1) = 0;
      param_1[0xb] = 0;
      pcVar2 = strdup(param_2);
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[8] = (int)pcVar2;
      return param_1;
    }
  }
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[0xb] = param_4;
  pcVar2 = strdup(param_3);
  param_1[8] = (int)pcVar2;
  puVar3 = operator_new(0x10);
  iVar1 = param_1[8];
  param_1[10] = (int)puVar3;
  puVar3[2] = *param_1;
  puVar3[3] = iVar1;
  *puVar3 = &DAT_0005737c;
  puVar3[1] = &((pthread_mutex_t *)(param_1 + 2))->__data;
  pvVar4 = operator_new(4);
  FUN_0003b3f4(pvVar4,param_1[10]);
  param_1[9] = (int)pvVar4;
  return param_1;
}
