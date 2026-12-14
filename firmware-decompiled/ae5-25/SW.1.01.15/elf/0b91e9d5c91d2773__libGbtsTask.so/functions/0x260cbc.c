// 功能：实现 Send_DM_Refresh_Encryption_Key_Ind：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "Send_DM_Refresh_Encryption_Key_Ind status:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：Send_DM_Refresh_Encryption_Key_Ind
// 地址：0x260cbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_DM_Refresh_Encryption_Key_Ind
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Send_DM_Refresh_Encryption_Key_Ind status:%d",param_1);
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar3 = 0xc53;
  bVar4 = iVar1 != __stack_chk_guard;
  puVar3[1] = am_phandle;
  *(undefined4 *)(puVar3 + 4) = param_2;
  *(undefined4 *)(puVar3 + 6) = param_3;
  *(undefined4 *)(puVar3 + 8) = param_4;
  *(char *)(puVar3 + 2) = (char)param_1;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage(puVar3);
  return;
}
