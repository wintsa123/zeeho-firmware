// 功能：实现 mapcSetOwnerStatusInformation：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrSchedMessagePut，使用字符串 " Setting Owner Status Information... "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：mapcSetOwnerStatusInformation
// 地址：0xfd404
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapcSetOwnerStatusInformation(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"\nSetting Owner Status Information...\n");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar4 = 0x1c;
  *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 0x4e);
  uVar5 = *(undefined4 *)(param_2 + 0x52);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(puVar4 + 4) = uVar5;
  *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(param_2 + 0x54);
  uVar1 = *param_2;
  *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 0x4a);
  CsrSchedMessagePut(uVar1,300,puVar4);
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(param_2 + 0x4e) = 0;
  *(undefined1 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x52) = 0;
  *(undefined4 *)(param_2 + 0x4a) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
