// 功能：实现 CsrBtCmPortnegReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CsrBtCmPortnegReq_struct
// 地址：0x1af354
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 * CsrBtCmPortnegReq_struct(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *(undefined4 *)(puVar3 + 2) = param_1;
  *puVar3 = 0x22b;
  iVar2 = __stack_chk_guard;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar3 + 4) = *param_2;
  *(undefined4 *)(puVar3 + 6) = uVar4;
  puVar3[8] = *(undefined2 *)(param_2 + 2);
  puVar3[9] = param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
