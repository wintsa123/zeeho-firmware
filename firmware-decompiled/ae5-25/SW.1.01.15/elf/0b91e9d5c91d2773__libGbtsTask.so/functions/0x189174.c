// 功能：实现 CsrBtScCmGetSecurityConfIndNullS：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、memset、CsrBtScDbRead，使用字符串 "GocBtScCmGetSecurityConfIndNullS securityMode…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScCmGetSecurityConfIndNullS
// 地址：0x189174
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmGetSecurityConfIndNullS(int param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [116];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 local_30;
  undefined4 local_2c;
  int local_1c;

  iVar6 = *(int *)(param_1 + 0x20);
  local_1c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = *(char *)(param_1 + 0x2f);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"GocBtScCmGetSecurityConfIndNullS securityMode:%d",
                        *(undefined1 *)(param_1 + 0x2f));
    cVar1 = *(char *)(param_1 + 0x2f);
  }
  if ((cVar1 == '\x04') && (*(byte *)(iVar6 + 2) < 4)) {
    *(undefined1 *)(param_1 + 0x2f) = 2;
  }
  memset(auStack_d8,0,0xbc);
  pvVar3 = memset(auStack_e0,0xff,8);
  iVar2 = CsrBtScDbRead(pvVar3,auStack_d8);
  if (iVar2 == 0) {
    local_2c = 0;
    puVar4 = (undefined4 *)0x0;
    puVar5 = (undefined4 *)0x0;
    local_30 = 0;
  }
  else {
    puVar4 = (undefined4 *)CsrPmemAlloc(0x10);
    *puVar4 = local_64;
    puVar4[1] = uStack_60;
    puVar4[2] = uStack_5c;
    puVar4[3] = uStack_58;
    puVar5 = (undefined4 *)CsrPmemAlloc(0x10);
    *puVar5 = local_54;
    puVar5[1] = uStack_50;
    puVar5[2] = uStack_4c;
    puVar5[3] = uStack_48;
  }
  CsrBtCmGetSecurityConfRes_struct
            (0xfff,*(undefined1 *)(param_1 + 0x2f),0,*(undefined2 *)(param_1 + 0x172),
             *(undefined2 *)(param_1 + 0x170),*(undefined1 *)(param_1 + 0x2e),puVar4,puVar5,local_30
             ,local_2c);
  CsrBtCmPutMessageDownstream();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
