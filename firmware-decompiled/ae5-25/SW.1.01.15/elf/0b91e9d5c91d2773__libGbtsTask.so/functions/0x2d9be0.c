// 功能：实现 CsrBtGattUnregisterReq_struct：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattUnregisterReq_struct
// 地址：0x2d9be0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUnregisterReq_struct(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *puVar3 = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
