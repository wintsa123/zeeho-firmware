// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtUtilRfcConCancel、CsrBtUtilBllFreeLinkedList、CsrPmemAlloc、__stack_chk_fail，操作全局量 LAB_0015b1ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b140
// 地址：0x15b140
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b140(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_24;

  iVar3 = *(int *)(param_1 + 0xc0);
  local_34 = param_7;
  local_24 = __stack_chk_guard;
  local_30 = param_3;
  uStack_2c = param_4;
  if (*(code **)(iVar3 + 0x38) == (code *)0x0) {
    if (*(int *)(param_1 + 8) == 0) {
      CsrBtUtilRfcConCancel(param_1,*(undefined4 *)(iVar3 + 0x3c));
      CsrBtUtilBllFreeLinkedList(&local_34,CsrBtUtilBllPfreeWrapper);
      goto LAB_0015b1ac;
    }
    *(undefined4 *)(iVar3 + 0x2c) = param_7;
    *(undefined2 *)(iVar3 + 0x30) = param_6;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar3 + 0x2c) = param_7;
    *(undefined2 *)(iVar3 + 0x30) = param_6;
    if (iVar2 == 0) {
      (**(code **)(iVar3 + 0x38))(*(undefined4 *)(param_1 + 4),param_6,param_7);
      goto LAB_0015b1ac;
    }
  }
  puVar1 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar1 + 1) = 0;
  *(undefined1 *)((int)puVar1 + 3) = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *(undefined1 *)((int)puVar1 + 5) = 0;
  *(undefined1 *)(puVar1 + 3) = 0;
  *(undefined1 *)((int)puVar1 + 7) = 0;
  *puVar1 = param_6;
  *(undefined4 *)(puVar1 + 2) = param_7;
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 2),0,puVar1);
LAB_0015b1ac:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
