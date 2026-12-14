// 功能：实现 mapc_send_message：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "null"，并访问全局量 LAB_000f86c4，根据条件分支处理。
// 名称：mapc_send_message
// 地址：0xf8698
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_send_message(uint *param_1,char *param_2,char *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  size_t sVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    if (param_1 != (uint *)0x0) goto LAB_000f86c4;
LAB_000f87f0:
    iVar3 = *(int *)(mapcAppInstData + 0xc);
    if (*(uint *)((uint)*(byte *)(mapcAppInstData + 10) * 0x1484 + iVar3 + 4) < 2) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff6d0);
      }
      iVar3 = *(int *)(mapcAppInstData + 0xc);
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0x14),"null",4);
      *(undefined1 *)(iVar3 + 0x18) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0x14),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    pcVar8 = param_2;
    pcVar10 = param_3;
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb40,0x2ff6d0,iVar3 + 0x14,pcVar8,pcVar10);
    if (param_1 == (uint *)0x0) goto LAB_000f87f0;
LAB_000f86c4:
    iVar4 = mapc_get_connection_by_addr(param_1);
    if (iVar4 == 0xff) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff6d0);
      }
      uVar9 = 0;
      goto LAB_000f8772;
    }
    iVar3 = *(int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar4;
  }
  sVar5 = strlen(param_3);
  sVar6 = strlen(BMSG_FORMAT);
  sVar7 = strlen(param_2);
  sVar6 = sVar5 + sVar6 + 0x18 + sVar7 * 4;
  pcVar8 = (char *)CsrPmemAlloc(sVar6);
  snprintf(pcVar8,sVar6,BMSG_FORMAT,param_2,param_2,param_2,param_2,sVar5 + 0x16,param_3);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s",pcVar8);
  }
  *(char **)(iVar3 + 0x1480) = pcVar8;
  uVar9 = CsrStrDup(0x2ffb5c);
  *(undefined4 *)(iVar3 + 0x6c) = uVar9;
  sVar5 = strlen(pcVar8);
  *(size_t *)(iVar3 + 0x4c) = sVar5;
  uVar9 = CsrStrDup(param_3);
  *(undefined4 *)(iVar3 + 0x18) = uVar9;
  iVar4 = mapcAppInstData;
  *(undefined1 *)(iVar3 + 0xcc) = 0xff;
  *(undefined1 *)(iVar3 + 0xcd) = 0xff;
  *(undefined1 *)(iVar3 + 0xbe) = 1;
  *(undefined4 *)(iVar3 + 0x94) = 0;
  mapcPushMessage(iVar4,iVar3);
  uVar9 = 1;
LAB_000f8772:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
