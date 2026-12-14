// 功能：实现 CsrBtGattParamConnectionReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattParamConnectionReq_struct
// 地址：0x2da574
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattParamConnectionReq_struct
               (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
               undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
               undefined2 param_13)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  puVar3[6] = param_4;
  puVar3[4] = param_2;
  puVar3[5] = param_3;
  puVar3[0xc] = param_10;
  puVar3[7] = param_5;
  puVar3[8] = param_6;
  puVar3[0xd] = param_11;
  puVar3[9] = param_7;
  puVar3[10] = param_8;
  puVar3[0xb] = param_9;
  puVar3[0xe] = param_12;
  puVar3[0xf] = param_13;
  *puVar3 = 0x1b;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
