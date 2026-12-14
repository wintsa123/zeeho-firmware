// 功能：实现 sdc_service_attribute_req：处理相关业务逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：sdc_service_attribute_req
// 地址：0x283cb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdc_service_attribute_req
               (undefined2 param_1,undefined4 *param_2,undefined4 param_3,undefined2 param_4,
               undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar3 = memset(__s,0,0x20);
  puVar3[1] = param_1;
  *puVar3 = 0x701;
  iVar2 = __stack_chk_guard;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar3 + 4) = *param_2;
  *(undefined4 *)(puVar3 + 6) = uVar4;
  *(undefined4 *)(puVar3 + 8) = param_3;
  puVar3[10] = param_4;
  *(undefined4 *)(puVar3 + 0xc) = param_5;
  puVar3[0xe] = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(SDP_IFACEQUEUE,7);
  return;
}
