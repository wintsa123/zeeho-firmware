// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrMessageQueuePop、CsrPmemFree、CsrMessageQueuePush、__stack_chk_fail，操作全局量 LAB_001a9d2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a9cc0
// 地址：0x1a9cc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a9cc0(int param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  short local_36;
  short *local_34;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  while (iVar1 = CsrMessageQueuePop(param_1 + 0x198,&local_36,&local_34), iVar1 != 0) {
    while( true ) {
      if (((local_36 != 5) || (*local_34 != 0x542)) || ((ushort)local_34[2] != param_2)) break;
      CsrPmemFree(local_34);
      iVar1 = CsrMessageQueuePop(param_1 + 0x198,&local_36,&local_34);
      if (iVar1 == 0) goto LAB_001a9d2c;
    }
    CsrMessageQueuePush(&local_30);
  }
LAB_001a9d2c:
  bVar2 = local_2c != __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x198) = local_30;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
