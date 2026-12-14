// 功能：实现 hogh_disconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtHoghTimeoutReqSend、__stack_chk_fail，使用字符串 "hogh not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hogh_disconnect
// 地址：0x2e6a68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hogh_disconnect(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (g_blehid_appInst == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"hogh not start");
      uVar3 = 0;
      goto LAB_002e6aa6;
    }
  }
  else {
    if (*(int *)(g_blehid_appInst + 0x30) != 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
        iVar2 = ap_is_log_enable();
      }
      else {
        __android_log_print(4,&DAT_002fd634,"%s","hogh_disconnect");
        iVar2 = ap_is_log_enable();
      }
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s connid:%d","hogh_disconnect",
                            *(undefined1 *)(*(int *)(g_blehid_appInst + 0x30) + 8));
      }
      CsrBtHoghTimeoutReqSend(*(undefined1 *)(*(int *)(g_blehid_appInst + 0x30) + 8),0,0xffff);
      uVar3 = 1;
      goto LAB_002e6aa6;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"hogh not connect");
      uVar3 = 0;
      goto LAB_002e6aa6;
    }
  }
  uVar3 = 0;
LAB_002e6aa6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
