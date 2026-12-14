// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_0001cd30、strcmp、std::__throw_logic_error、strlen，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_0001d998，根据条件分支处理。
// 名称：FUN_0001d8dc
// 地址：0x1d8dc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d8dc(int param_1)

{
  int iVar1;
  char *pcVar2;
  size_t __n;
  size_t *psVar3;
  char *__s1;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [5];

  *(undefined1 *)(param_1 + 0x14c) = 0;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  if (*(int *)(param_1 + 0x84) == 0) goto LAB_0001d998;
  iVar1 = FUN_0001cd30(param_1);
  if (iVar1 == 0) {
    if (*(int **)(param_1 + 0x80) == (int *)0x0) goto LAB_0001d998;
    __s1 = *(char **)(param_1 + 0x84);
    pcVar2 = (char *)(**(code **)(**(int **)(param_1 + 0x80) + 8))();
    iVar1 = strcmp(__s1,pcVar2);
    if (iVar1 != 0) goto LAB_0001d998;
  }
  pcVar2 = *(char **)(param_1 + 0x84);
  local_38 = local_30;
  if (pcVar2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(pcVar2);
  local_3c = __n;
  if (__n < 0x10) {
    psVar3 = local_30;
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*pcVar2);
    }
    else if (__n != 0) {
      goto LAB_0001d9c0;
    }
  }
  else {
    psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    local_38 = psVar3;
LAB_0001d9c0:
    memcpy(psVar3,pcVar2,__n);
    psVar3 = local_38;
  }
  *(undefined1 *)((int)psVar3 + local_3c) = 0;
  local_34 = local_3c;
  iVar1 = FUN_00019bd0(param_1 + 0x154,&local_38);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if ((iVar1 != param_1 + 0x158) && (*(char *)(iVar1 + 0x28) != '\0')) {
    FUN_00038858(param_1 + 0xec,*(undefined4 *)(param_1 + 0x84),0);
    FUN_0001ca9c(param_1);
  }
LAB_0001d998:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return 0;
}
