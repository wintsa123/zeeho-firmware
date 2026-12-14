// 功能：实现 CsrBtCmDmL2caModeSettingsReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmL2caModeSettingsReq_struct
// 地址：0x1afb2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmL2caModeSettingsReq_struct
               (undefined4 param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  *(undefined4 *)(puVar3 + 2) = param_1;
  *puVar3 = 0x35;
  if (param_3 == 0) {
    *(undefined4 *)(puVar3 + 8) = 0;
    *(undefined1 *)(puVar3 + 10) = 0;
  }
  else {
    *(int *)(puVar3 + 8) = param_3;
    *(undefined1 *)(puVar3 + 10) = 1;
  }
  if (param_2 == 0) {
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined1 *)(puVar3 + 6) = 0;
  }
  else {
    *(int *)(puVar3 + 4) = param_2;
    *(undefined1 *)(puVar3 + 6) = 1;
  }
  if (param_4 == 0) {
    *(undefined4 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)(puVar3 + 0xe) = 0;
  }
  else {
    *(int *)(puVar3 + 0xc) = param_4;
    *(undefined1 *)(puVar3 + 0xe) = 1;
  }
  iVar2 = __stack_chk_guard;
  *(undefined1 *)((int)puVar3 + 0x1d) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
