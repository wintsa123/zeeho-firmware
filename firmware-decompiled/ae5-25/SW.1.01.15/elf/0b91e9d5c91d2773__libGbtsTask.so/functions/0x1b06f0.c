// 功能：实现 CsrBtCmLeConnparamReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmLeConnparamReq_struct
// 地址：0x1b06f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeConnparamReq_struct
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
               undefined2 param_9,undefined2 param_10)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x16);
  iVar2 = __stack_chk_guard;
  puVar3[3] = param_3;
  puVar3[1] = param_1;
  puVar3[2] = param_2;
  puVar3[4] = param_4;
  puVar3[5] = param_5;
  puVar3[6] = param_6;
  puVar3[7] = param_7;
  puVar3[8] = param_8;
  puVar3[9] = param_9;
  puVar3[10] = param_10;
  *puVar3 = 0x236;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
