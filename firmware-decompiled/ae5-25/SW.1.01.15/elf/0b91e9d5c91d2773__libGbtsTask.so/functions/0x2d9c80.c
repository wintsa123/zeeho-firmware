// 功能：实现 CsrBtGattPeripheralReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattPeripheralReq_struct
// 地址：0x2d9c80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtGattPeripheralReq_struct
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined2 param_6,undefined1 param_7,undefined4 param_8,
          undefined1 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x2c);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *puVar3 = 9;
  *(undefined4 *)(puVar3 + 4) = param_2;
  *(undefined4 *)(puVar3 + 6) = param_3;
  *(undefined4 *)(puVar3 + 8) = param_4;
  *(undefined1 *)(puVar3 + 0xc) = param_7;
  *(undefined4 *)(puVar3 + 10) = param_5;
  *(undefined4 *)(puVar3 + 0xe) = param_8;
  *(undefined1 *)(puVar3 + 0x10) = param_9;
  *(undefined4 *)(puVar3 + 0x12) = param_10;
  puVar3[0x14] = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
