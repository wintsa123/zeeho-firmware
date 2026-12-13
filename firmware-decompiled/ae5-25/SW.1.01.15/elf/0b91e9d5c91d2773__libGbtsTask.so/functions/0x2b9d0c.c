// 功能：功能未能确认；可见对 send、__errno_location 的调用。
// 名称：goc_socket_pcm_write
// 地址：0x2b9d0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b9d2e) */

void goc_socket_pcm_write(void *param_1,size_t param_2)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;

  iVar1 = __stack_chk_guard;
  if (DAT_004784b0 != -1) {
    sVar2 = send(DAT_004784b0,param_1,param_2,0x4000);
    if (sVar2 != -1) goto LAB_002b9ca4;
    piVar3 = __errno_location();
    if ((*piVar3 == 0x20) && (DAT_004784b0 != -1)) {
      close(DAT_004784b0);
      DAT_004784b0 = -1;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      pcVar5 = strerror(*piVar3);
      __android_log_print(6,&DAT_002fd634,"send data socket error:%s\n",pcVar5);
    }
  }
  param_2 = 0xffffffff;
LAB_002b9ca4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2);
  }
  return;
}
