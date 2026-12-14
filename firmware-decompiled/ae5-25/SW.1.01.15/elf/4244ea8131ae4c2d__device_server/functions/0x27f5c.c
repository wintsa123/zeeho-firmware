// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、pipe、__android_log_print、close、write，使用字符串 "Init pipe fail, Error type:%m"，并访问全局量 LAB_00027f8c，根据条件分支处理。
// 名称：FUN_00027f5c
// 地址：0x27f5c
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00027f5c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  __pid_t _Var2;
  size_t __n;
  size_t sVar3;
  ssize_t sVar4;
  undefined4 uVar5;
  char *pcVar6;
  int local_428;
  int local_424;
  undefined1 auStack_420 [1028];

  memset(auStack_420,0,0x400);
  iVar1 = pipe(&local_428);
  if (iVar1 < 0) {
    pcVar6 = "Init pipe fail, Error type:%m";
LAB_00027f8c:
    __android_log_print(6,"ForkWapper",pcVar6);
    return;
  }
  _Var2 = fork();
  if (_Var2 < 0) {
    pcVar6 = "fork error!";
    goto LAB_00027f8c;
  }
  if (_Var2 == 0) {
    close(local_428);
    __n = (**(code **)**(undefined4 **)(param_1 + 4))
                    (*(undefined4 **)(param_1 + 4),auStack_420,0x400,param_2,param_3);
    if ((0 < (int)__n) && (sVar3 = write(local_424,auStack_420,__n), __n != sVar3)) {
      __android_log_print(5,"ForkWapper","Write pipe maybe fail!");
    }
    close(local_424);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  close(local_424);
  _Var2 = waitpid(_Var2,(int *)0x0,0);
  if (_Var2 < 0) {
    __android_log_print(6,"ForkWapper","Child process exit fail!");
  }
  sVar4 = read(local_428,auStack_420,0x400);
  if (sVar4 < 0) {
    pcVar6 = "Parent read fail,Error type:%m";
LAB_0002802e:
    uVar5 = 6;
  }
  else {
    if (sVar4 != 0x400) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4),auStack_420);
      if (-1 < iVar1) goto LAB_00028046;
      pcVar6 = "Run parent_handler error!";
      goto LAB_0002802e;
    }
    uVar5 = 5;
    pcVar6 = "Too much info, Maybe error!";
  }
  __android_log_print(uVar5,"ForkWapper",pcVar6);
LAB_00028046:
  close(local_428);
  return;
}
