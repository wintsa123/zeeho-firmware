// 功能：实现 L2CA_ConnUpdateInd：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、L2CA_PutMessage，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_ConnUpdateInd
// 地址：0x2763c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConnUpdateInd(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar4 = memset(__s,0,0x1c);
  *puVar4 = 0x519;
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 8) = param_1;
  uVar1 = DM_IFACEQUEUE;
  puVar4[1] = DM_IFACEQUEUE;
  *(undefined4 *)(puVar4 + 2) = param_2;
  *(undefined4 *)(puVar4 + 4) = param_3;
  *(undefined4 *)(puVar4 + 6) = param_4;
  puVar4[10] = param_6;
  puVar4[9] = param_5;
  puVar4[0xb] = param_7;
  puVar4[0xc] = param_8;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(uVar1,5,puVar4);
  return;
}
