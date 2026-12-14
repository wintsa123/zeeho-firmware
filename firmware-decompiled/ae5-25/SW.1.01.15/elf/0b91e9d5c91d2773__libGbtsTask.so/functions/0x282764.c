// 功能：实现 RfcServerConnectResSend：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、CsrPmemAlloc，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：RfcServerConnectResSend
// 地址：0x282764
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RfcServerConnectResSend
               (undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined1 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
               undefined1 param_9,undefined1 param_10,undefined2 param_11)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x31f6d4);
  }
  iVar1 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(0x16);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f86c);
  }
  puVar2[7] = param_7;
  *(undefined1 *)(puVar2 + 1) = param_1;
  iVar3 = __stack_chk_guard;
  puVar2[8] = param_8;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  *(undefined1 *)(puVar2 + 9) = param_9;
  puVar2[4] = param_4;
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x13) = param_10;
  puVar2[6] = param_6;
  *puVar2 = 0x605;
  puVar2[10] = param_11;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar2);
  return;
}
