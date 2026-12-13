// 功能：功能未能确认；可见对 __android_log_print、__tls_get_addr 的调用。
// 名称：a2dp_start_stream
// 地址：0x11e830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_start_stream(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = Av2Instance;
  if (Av2Instance == 0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"%s,av stack not start","a2dp_start_stream");
      uVar5 = 0;
      goto LAB_0011e86c;
    }
LAB_0011e8fa:
    uVar5 = 0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 != (uint *)0x0) goto LAB_0011e858;
LAB_0011e8e2:
      uVar4 = (uint)*(byte *)(iVar6 + 0x10);
      if (*(char *)(uVar4 * 0x30 + iVar6 + 0x25) == '\0') goto LAB_0011e8f4;
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x8c),"null",4);
        *(undefined1 *)(iVar3 + 0x90) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"a2dp_start_stream",iVar3 + 0x8c);
      if (param_1 == (uint *)0x0) goto LAB_0011e8e2;
LAB_0011e858:
      uVar4 = a2dp_get_connection(param_1);
      if (uVar4 == 0xff) {
LAB_0011e8f4:
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,"%s error not connected","a2dp_start_stream");
        }
        goto LAB_0011e8fa;
      }
    }
    *(char *)(iVar6 + 0x10) = (char)uVar4;
    startStream(iVar6);
    uVar5 = 1;
  }
LAB_0011e86c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
