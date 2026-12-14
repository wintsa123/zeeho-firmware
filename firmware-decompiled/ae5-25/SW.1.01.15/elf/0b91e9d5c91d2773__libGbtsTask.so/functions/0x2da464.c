// 功能：实现 CsrBtGattWriteClientConfigurationReq_struct：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattWriteClientConfigurationReq_struct
// 地址：0x2da464
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtGattWriteClientConfigurationReq_struct
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
          undefined1 param_9)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
  bVar3 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(puVar2 + 2) = param_1;
  *(undefined4 *)(puVar2 + 4) = param_2;
  *puVar2 = 0x16;
  *(undefined4 *)(puVar2 + 6) = param_3;
  *(undefined4 *)(puVar2 + 8) = param_4;
  *(undefined4 *)(puVar2 + 10) = param_5;
  puVar2[0xc] = param_6;
  puVar2[0xd] = param_7;
  puVar2[0xe] = param_8;
  *(undefined1 *)(puVar2 + 0xf) = param_9;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}
