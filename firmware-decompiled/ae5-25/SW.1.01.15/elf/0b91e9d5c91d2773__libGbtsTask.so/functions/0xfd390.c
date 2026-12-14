// 功能：实现 mapcGetOwnerStatusInformation：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrSchedMessagePut，使用字符串 " Getting Owner Status Information... "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：mapcGetOwnerStatusInformation
// 地址：0xfd390
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapcGetOwnerStatusInformation(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"\nGetting Owner Status Information...\n");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  uVar5 = *(undefined4 *)(param_2 + 0x4a);
  uVar1 = *param_2;
  *puVar4 = 0x1b;
  *(undefined4 *)(puVar4 + 2) = uVar5;
  CsrSchedMessagePut(uVar1,300,puVar4);
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(param_2 + 0x4a) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
