// 功能：实现 mapc_list_messages：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrStrDup、__tls_get_addr，使用字符串 "null"，并访问全局量 LAB_000f8ade，根据条件分支处理。
// 名称：mapc_list_messages
// 地址：0xf8abc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_list_messages(uint *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    if (param_1 != (uint *)0x0) goto LAB_000f8ade;
LAB_000f8bc4:
    iVar3 = *(int *)(mapcAppInstData + 0xc);
    if (1 < *(uint *)((uint)*(byte *)(mapcAppInstData + 10) * 0x1484 + iVar3 + 4))
    goto LAB_000f8af4;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff6fc);
    }
    iVar3 = *(int *)(mapcAppInstData + 0xc);
    if (param_2 == 0) goto LAB_000f8bec;
LAB_000f8af8:
    uVar5 = CsrStrDup(param_2);
    *(undefined4 *)(iVar3 + 0x6c) = uVar5;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x2ffb7c,*(undefined4 *)(iVar3 + 0x30),param_2);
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
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff6fc,iVar3 + 0x14);
    if (param_1 == (uint *)0x0) goto LAB_000f8bc4;
LAB_000f8ade:
    iVar4 = mapc_get_connection_by_addr(param_1);
    if (iVar4 == 0xff) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff6fc);
      }
      uVar5 = 0;
      goto LAB_000f8b48;
    }
    iVar3 = *(int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar4;
LAB_000f8af4:
    if (param_2 != 0) goto LAB_000f8af8;
LAB_000f8bec:
    *(int *)(iVar3 + 0x6c) = param_2;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x2ffb94,*(undefined4 *)(iVar3 + 0x30));
    }
  }
  *(undefined2 *)(iVar3 + 0x6a) = 0;
  *(undefined4 *)(iVar3 + 0x74) = 0;
  *(undefined1 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 0x7c) = 0;
  *(undefined4 *)(iVar3 + 0x80) = 0;
  *(undefined1 *)(iVar3 + 0x84) = 0;
  *(undefined4 *)(iVar3 + 0x88) = 0;
  *(undefined4 *)(iVar3 + 0x8c) = 0;
  *(undefined1 *)(iVar3 + 0x90) = 0;
  *(undefined4 *)(iVar3 + 0x94) = 0;
  *(undefined4 *)(iVar3 + 0x98) = 0;
  *(undefined2 *)(iVar3 + 0x68) = 10;
  *(undefined1 *)(iVar3 + 0x70) = 0xff;
  mapcGetMessageList(iVar3);
  uVar5 = 1;
LAB_000f8b48:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
