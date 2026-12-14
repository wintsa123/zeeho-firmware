// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_attr_init、pthread_attr_setdetachstate、malloc、pthread_create、free，根据条件分支处理，返回处理结果。
// 名称：FUN_42202c58
// 地址：0x42202c58
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int FUN_42202c58(undefined4 *param_1)

{
  __pid_t _Var1;
  int iVar2;
  undefined4 *__arg;
  undefined4 uVar3;
  pthread_attr_t *__attr;
  pthread_t pStack_38;
  pthread_attr_t pStack_34;

  if (param_1[2] == 2) {
    __attr = (pthread_attr_t *)param_1[4];
    if (__attr == (pthread_attr_t *)0x0) {
      __attr = &pStack_34;
      pthread_attr_init(__attr);
      pthread_attr_setdetachstate(__attr,1);
    }
    __arg = malloc(8);
    if (__arg == (undefined4 *)0x0) {
      return -1;
    }
    uVar3 = *param_1;
    *__arg = param_1[3];
    __arg[1] = uVar3;
    iVar2 = pthread_create(&pStack_38,__attr,FUN_42202c24 + 1,__arg);
    if (iVar2 < 0) {
      free(__arg);
      return -1;
    }
  }
  else if (param_1[2] == 0) {
    uVar3 = param_1[1];
    _Var1 = getpid();
    iVar2 = FUN_42202bcc(uVar3,*param_1,_Var1);
    return iVar2 >> 0x1f;
  }
  return 0;
}
