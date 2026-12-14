// 功能：实现 L2CA_PingCfm：处理相关业务逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail、L2CA_PutMessage，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_PingCfm
// 地址：0x275b80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_PingCfm(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c,param_2,&__DT_PLTGOT);
  puVar3 = memset(__s,0,0x1c);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 10) = param_3;
  puVar3[1] = (short)param_1;
  puVar3[6] = param_5;
  *(undefined4 *)(puVar3 + 8) = param_4;
  *puVar3 = 0x546;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar3 + 2) = *param_2;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  puVar3[0xc] = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(param_1,5);
  return;
}
