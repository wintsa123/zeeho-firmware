// 功能：实现 attlib_read_by_group_type_req：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：attlib_read_by_group_type_req
// 地址：0x285fc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attlib_read_by_group_type_req
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","attlib_read_by_group_type_req");
  }
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar3 = memset(__s,0,0x1c);
  puVar3[1] = param_1;
  puVar3[2] = param_2;
  puVar3[3] = param_3;
  puVar3[4] = param_4;
  puVar3[5] = param_5;
  *puVar3 = 0x90f;
  uVar6 = param_6[1];
  uVar4 = param_6[2];
  uVar5 = param_6[3];
  *(undefined4 *)(puVar3 + 6) = *param_6;
  *(undefined4 *)(puVar3 + 8) = uVar6;
  *(undefined4 *)(puVar3 + 10) = uVar4;
  *(undefined4 *)(puVar3 + 0xc) = uVar5;
  if (param_7 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(ATT_IFACEQUEUE,0x12,puVar3);
      return;
    }
  }
  else {
    *param_7 = puVar3;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
