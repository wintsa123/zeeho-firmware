// 功能：实现 BTSrv_getVersion：查询、读取或获取所需数据；调用 is_log_enable、get_log_level、__android_log_print、pthread_mutex_lock、memset，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTSrv_getVersion
// 地址：0x1b0e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getVersion(void *param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s @@ %s %s","BTSrv_getVersion","Jan  6 2026","15:18:41");
  }
  if (param_1 != (void *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
    memset(param_1,0,param_2);
    sVar3 = strlen(bt_version);
    if (sVar3 < param_2) {
      sVar3 = sVar3 + 1;
    }
    else {
      sVar3 = param_2 - 1;
    }
    memcpy(param_1,bt_version,sVar3);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
