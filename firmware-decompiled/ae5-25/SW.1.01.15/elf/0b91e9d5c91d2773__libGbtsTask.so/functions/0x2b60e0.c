// 功能：实现 CsrCmnListElementAddLast：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrCmnListElementAddLast
// 地址：0x2b60e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListElementAddLast(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(param_2);
  puVar3 = (undefined4 *)param_1[1];
  *puVar2 = 0;
  puVar2[1] = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    *param_1 = puVar2;
  }
  else {
    *puVar3 = puVar2;
  }
  param_1[1] = puVar2;
  param_1[2] = param_1[2] + 1;
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(puVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
