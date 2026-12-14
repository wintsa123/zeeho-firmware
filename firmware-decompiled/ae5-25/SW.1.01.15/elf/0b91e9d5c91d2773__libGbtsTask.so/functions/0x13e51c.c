// 功能：实现 sc_read_oob_data：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：sc_read_oob_data
// 地址：0x13e51c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sc_read_oob_data(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","sc_read_oob_data");
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *puVar3 = 0x15;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = 0;
  puVar3[1] = SC_APP_QUEUE;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar3);
  return;
}
