// 功能：实现 CsrBtGattReadByUuidReq_struct：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReadByUuidReq_struct
// 地址：0x2da2d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtGattReadByUuidReq_struct
          (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined1 param_9)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x24);
  puVar2[7] = param_4;
  *(undefined4 *)(puVar2 + 2) = param_1;
  *(undefined4 *)(puVar2 + 4) = param_2;
  puVar2[6] = param_3;
  *puVar2 = 0x12;
  *(undefined4 *)(puVar2 + 8) = param_5;
  *(undefined4 *)(puVar2 + 10) = param_6;
  *(undefined4 *)(puVar2 + 0xc) = param_7;
  *(undefined4 *)(puVar2 + 0xe) = param_8;
  bVar3 = iVar1 != __stack_chk_guard;
  *(undefined1 *)(puVar2 + 0x10) = param_9;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}
