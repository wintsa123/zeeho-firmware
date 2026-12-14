// 功能：实现 aosp_socket_on_spp_data：处理相关业务逻辑；调用 __stack_chk_fail、pthread_mutex_lock、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s error, socket not connected"，并访问全局量 DAT_00485d70，根据条件分支处理。
// 名称：aosp_socket_on_spp_data
// 地址：0x2ba97c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_socket_on_spp_data(uint param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  puVar3 = &DAT_00485d70;
  while ((*(char *)(puVar3 + 1) == '\0' || (*(byte *)((int)puVar3 + 5) != param_1))) {
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x1f;
    if (iVar4 == 10) {
      uVar2 = 0;
LAB_002ba9a6:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar2);
      }
      return;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)socket_mutex);
  if ((&DAT_00485d70)[iVar4 * 0x1f] == -1) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s error, socket not connected","aosp_socket_on_spp_data"
                         );
    }
    pthread_mutex_unlock((pthread_mutex_t *)socket_mutex);
    uVar2 = 0;
  }
  else {
    write((&DAT_00485d70)[iVar4 * 0x1f],param_2,param_3);
    pthread_mutex_unlock((pthread_mutex_t *)socket_mutex);
    uVar2 = 1;
  }
  goto LAB_002ba9a6;
}
