// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、__android_log_print、FUN_00010b7c、write、read，使用字符串 "DPQToolkit"，并访问全局量 DAT_00022078，根据条件分支处理。
// 名称：FUN_00010b80
// 地址：0x10b80
// 组件：sp_dpq_toolkit
// 反编译器：Ghidra 12.2

void FUN_00010b80(int param_1,void *param_2)

{
  void *__buf;
  int iVar1;
  ssize_t sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  __buf = malloc(*(size_t *)((int)param_2 + 4));
  if (__buf == (void *)0x0) {
    __android_log_print(6,"DPQToolkit","%s malloc fail\n","PQ_Tool_READ_WRITE");
    return;
  }
  FUN_00010b7c(param_2);
  if (*(char *)((int)param_2 + 0xb) == '\0') {
    iVar1 = (**(code **)(*DAT_00022078 + 0x158))(DAT_00022078,param_2,__buf);
    if (-1 < iVar1) {
      FUN_00010b7c(param_2);
      sVar2 = write(param_1,param_2,0x10);
      if (sVar2 != 0x10) {
        __android_log_print(6,"DPQToolkit","PQ_READ write 16 fail\n");
      }
      sVar2 = write(param_1,__buf,*(size_t *)((int)param_2 + 4));
      if (*(int *)((int)param_2 + 4) != sVar2) {
        __android_log_print(6,"DPQToolkit","PQ_READ write %d fail\n");
      }
      goto LAB_000108ac;
    }
    pcVar3 = "PQ_Tool_IPC_function_call_READ fail\n";
  }
  else {
    if (*(char *)((int)param_2 + 0xb) != '\x01') goto LAB_000108ac;
    uVar5 = 0;
    for (uVar4 = 0; uVar4 < *(uint *)((int)param_2 + 4); uVar4 = uVar4 + 1) {
      sVar2 = read(param_1,(void *)((int)__buf + uVar4),1);
      uVar5 = uVar5 + sVar2;
    }
    if (*(uint *)((int)param_2 + 4) != uVar5) {
      __android_log_print(6,"DPQToolkit","pq data not completely read\n");
    }
    iVar1 = (**(code **)(*DAT_00022078 + 0x15c))(DAT_00022078,param_2,__buf);
    if (-1 < iVar1) goto LAB_000108ac;
    pcVar3 = "PQ_Tool_IPC_function_call_WRITE fail\n";
  }
  __android_log_print(6,"DPQToolkit",pcVar3);
LAB_000108ac:
  free(__buf);
  return;
}
