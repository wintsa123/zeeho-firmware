// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、strcmp、FUN_0001c62c、FUN_0001cd30、std::__throw_logic_error，使用字符串 "S+none"，并访问全局量 LAB_0001da0a，根据条件分支处理。
// 名称：FUN_0001d9e4
// 地址：0x1d9e4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d9e4(size_t param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  size_t __n;
  size_t *psVar3;
  char *pcVar4;
  pthread_mutex_t *__mutex;
  bool bVar5;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [5];

  __mutex = (pthread_mutex_t *)(param_1 + 0x8c);
  pthread_mutex_lock(__mutex);
  pcVar4 = *(char **)(param_1 + 0x84);
  if ((pcVar4 == (char *)0x0) || (iVar1 = strcmp(pcVar4,"S+none"), iVar1 == 0)) goto LAB_0001da0a;
  iVar1 = FUN_0001c62c(param_1,pcVar4);
  if (iVar1 == 0) {
    iVar1 = FUN_0001cd30(param_1,*(undefined4 *)(param_1 + 0x84));
    if (iVar1 == 0) goto LAB_0001da0a;
    pcVar4 = *(char **)(param_1 + 0x84);
    psVar3 = local_30;
    local_38 = psVar3;
    if (pcVar4 == (char *)0x0) {
      std::__throw_logic_error("basic_string::_M_construct null not valid");
      if (local_38 != psVar3) {
        operator_delete(local_38);
      }
      do {
        pthread_mutex_unlock(__mutex);
        __cxa_end_cleanup();
      } while( true );
    }
    local_34 = strlen(pcVar4);
    local_3c = local_34;
    if (local_34 < 0x10) {
      param_1 = local_34;
      if (local_34 != 1) goto LAB_0001db00;
      local_30[0] = CONCAT31(local_30[0]._1_3_,*pcVar4);
    }
    else {
      psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
      local_30[0] = local_3c;
      local_38 = psVar3;
LAB_0001db08:
      memcpy(psVar3,pcVar4,local_34);
      psVar3 = local_38;
      local_34 = local_3c;
    }
LAB_0001dac0:
    *(undefined1 *)((int)psVar3 + local_34) = 0;
    FUN_0001e1f8(param_2,&local_38);
  }
  else {
    iVar2 = (**(code **)(*(int *)(iVar1 + -4) + 0x24))(iVar1 + -4);
    if ((iVar2 == 0) || (iVar1 = FUN_000262fc(iVar1 + -4), iVar1 == 0)) goto LAB_0001da0a;
    pcVar4 = *(char **)(param_1 + 0x84);
    psVar3 = local_30;
    local_38 = psVar3;
    if (pcVar4 == (char *)0x0) {
      local_34 = std::__throw_logic_error("basic_string::_M_construct null not valid");
      pcVar4 = (char *)0x0;
LAB_0001db00:
      psVar3 = local_30;
      bVar5 = local_34 != 0;
      local_34 = param_1;
      if (bVar5) {
        goto LAB_0001db08;
      }
      goto LAB_0001dac0;
    }
    __n = strlen(pcVar4);
    local_3c = __n;
    if (__n < 0x10) {
      if (__n == 1) {
        local_30[0] = CONCAT31(local_30[0]._1_3_,*pcVar4);
      }
      else if (__n != 0) {
        goto LAB_0001dad8;
      }
    }
    else {
      psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
      local_30[0] = local_3c;
      local_38 = psVar3;
LAB_0001dad8:
      memcpy(psVar3,pcVar4,__n);
      psVar3 = local_38;
    }
    *(undefined1 *)((int)psVar3 + local_3c) = 0;
    local_34 = local_3c;
    FUN_0001e1f8(param_2,&local_38);
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
LAB_0001da0a:
  pthread_mutex_unlock(__mutex);
  return 0;
}
