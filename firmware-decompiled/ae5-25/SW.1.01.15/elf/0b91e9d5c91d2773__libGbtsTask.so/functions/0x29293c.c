// 功能：实现 CsrBtScDbPrint：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "+++++++++++++++++>sc db<+++++++++++++++++++++"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScDbPrint
// 地址：0x29293c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDbPrint(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"+++++++++++++++++>sc db<+++++++++++++++++++++");
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 == (uint *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 500),"null",4);
      *(undefined1 *)(iVar3 + 0x1f8) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 500),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],*param_1
              );
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"deviceAddr\t:%s",iVar3 + 500);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"linkkeyValid\t:%d",(char)param_1[2]);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"linkkeyLen\t:%d",*(undefined1 *)((int)param_1 + 9));
  }
  print_hex("linkey:",(int)param_1 + 10,0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"remoteName\t:%s",(int)param_1 + 0x1a);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"classOfDevice\t:%06x",param_1[0x14]);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"knownServices11_00_31\t:%x",param_1[0x15]);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"knownServices11_32_63\t:%x",param_1[0x16]);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"knownServices12_00_31\t:%x",param_1[0x17]);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"knownServices13_00_31\t:%x",param_1[0x18]);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"authorised\t:%d",(char)param_1[0x19]);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"linkkeyType\t:%d",*(undefined1 *)((int)param_1 + 0x65));
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"----------------------------------------------");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
