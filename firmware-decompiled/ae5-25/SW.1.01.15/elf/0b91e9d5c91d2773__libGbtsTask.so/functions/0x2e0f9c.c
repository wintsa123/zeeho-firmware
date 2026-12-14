// 功能：实现 CsrBtGattStdBtConnIdCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattStdBtConnIdCfmSend
// 地址：0x2e0f9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattStdBtConnIdCfmSend
               (undefined2 param_1,uint param_2,undefined2 param_3,undefined2 param_4,uint param_5)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattStdBtConnIdCfmSend");
  }
  iVar3 = __stack_chk_guard;
  *puVar2 = param_1;
  puVar2[4] = param_3;
  *(uint *)(puVar2 + 6) = param_5 & 0xffff0000;
  puVar2[5] = param_4;
  *(uint *)(puVar2 + 2) = param_2;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_2 & 0xffff,puVar2);
  return;
}
