// 功能：实现 CsrBtCmBnepRegisterReq_struct：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmBnepRegisterReq_struct
// 地址：0x1afbb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmBnepRegisterReq_struct
          (undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar3 = memset(__s,0,0x14);
  *(undefined1 *)((int)puVar3 + 3) = param_3;
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = param_2;
  puVar3[3] = param_4;
  *puVar3 = 0x10e;
  *(undefined4 *)(puVar3 + 4) = param_5;
  *(undefined4 *)(puVar3 + 6) = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
