// 功能：实现 slip_delete_photo_image：清理、释放相关资源或注销对象；调用 memset、__tls_get_addr、builtin_strncpy、snprintf、CsrBtStat，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：slip_delete_photo_image
// 地址：0x13bb5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void slip_delete_photo_image(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 auStack_290 [16];
  uint local_280;
  char acStack_234 [260];
  char acStack_130 [260];
  int local_2c;

  local_2c = __stack_chk_guard;
  memset(acStack_234,0,0x101);
  if (param_2 == (uint *)0x0) {
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    builtin_strncpy((char *)(iVar2 + 0x118),"null",4);
    *(undefined1 *)(iVar2 + 0x11c) = 0;
  }
  else {
    uVar1 = *(ushort *)((int)param_2 + 6);
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar2 + 0x118),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_2[1],*param_2
            );
  }
  iVar2 = __tls_get_addr(&PTR_0046c7b8);
  snprintf(acStack_234,0x101,"%s-*.jpg",iVar2 + 0x118);
  iVar2 = CsrBtStat(param_1,auStack_290);
  if ((iVar2 < 0) || ((local_280 & 0xf000) != 0x4000)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,0x30e2a0,param_1);
    }
  }
  else {
    iVar2 = CsrBtOpenDir(param_1);
    if (iVar2 == 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        __android_log_print(6,&DAT_002fd634,0x30e2b4,param_1,pcVar6);
      }
    }
    else {
LAB_0013bc44:
      puVar3 = (undefined4 *)CsrBtReadDir(iVar2);
      if (puVar3 != (undefined4 *)0x0) {
        while (pcVar6 = (char *)*puVar3, *pcVar6 == '.') {
          if (pcVar6[1] != '.') {
            if (pcVar6[1] == '\0') goto LAB_0013bc44;
            break;
          }
          if (pcVar6[2] != '\0') break;
          puVar3 = (undefined4 *)CsrBtReadDir(iVar2);
          if (puVar3 == (undefined4 *)0x0) goto LAB_0013bcdc;
        }
        iVar4 = fnmatch(acStack_234,pcVar6,2);
        if (iVar4 == 0) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,0x30e2cc,*puVar3);
          }
          memset(acStack_130,0,0x101);
          snprintf(acStack_130,0x101,"%s/%s",param_1,*puVar3);
          iVar4 = CsrBtRemove(acStack_130);
          if (((iVar4 != 0) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
             (iVar4 = get_log_level(), 0 < iVar4)) {
            piVar5 = __errno_location();
            pcVar6 = strerror(*piVar5);
            __android_log_print(6,&DAT_002fd634,0x30e2d4,acStack_130,pcVar6);
          }
        }
        goto LAB_0013bc44;
      }
LAB_0013bcdc:
      CsrBtCloseDir(iVar2);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
