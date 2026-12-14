// 功能：实现 CsrBtCmLeAdvertiseReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeAdvertiseReq_struct
// 地址：0x1b0520
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeAdvertiseReq_struct
               (undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
               undefined2 param_9,undefined2 param_10,undefined1 param_11,undefined1 param_12,
               undefined1 param_13,undefined2 param_14,undefined4 param_15)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x28);
  *(undefined1 *)((int)puVar3 + 7) = param_4;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 6) = param_6;
  *(undefined1 *)(puVar3 + 3) = param_3;
  puVar3[0xc] = param_9;
  puVar3[1] = param_1;
  puVar3[2] = param_2;
  puVar3[0xd] = param_10;
  *(undefined1 *)(puVar3 + 4) = param_5;
  *(undefined1 *)(puVar3 + 8) = param_7;
  *(undefined1 *)(puVar3 + 0xe) = param_11;
  *(undefined4 *)(puVar3 + 10) = param_8;
  *(undefined1 *)(puVar3 + 0xf) = param_13;
  *(undefined1 *)((int)puVar3 + 0x1d) = param_12;
  puVar3[0x10] = param_14;
  *(undefined4 *)(puVar3 + 0x12) = param_15;
  *puVar3 = 0x234;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
