// 功能：实现 CsrBtCmReadEncryptionKeySizeReq_struct：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadEncryptionKeySizeReq_struct
// 地址：0x1b0a84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmReadEncryptionKeySizeReq_struct
          (undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  bVar3 = iVar1 != __stack_chk_guard;
  puVar2[1] = param_1;
  *puVar2 = 0x23b;
  *(undefined4 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  *(undefined4 *)(puVar2 + 6) = param_4;
  puVar2[8] = param_5;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}
