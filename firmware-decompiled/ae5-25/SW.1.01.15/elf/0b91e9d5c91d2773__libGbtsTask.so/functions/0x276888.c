// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、CsrPmemAlloc、memset、__stack_chk_fail、CH_DataSendQueued，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00276888
// 地址：0x276888
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002768e0) */

void FUN_00276888(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;

  if ((((*(int *)(param_2 + 0x1c) == 0) && (*(int *)(param_2 + 0x28) == 0)) &&
      (*(uint *)(param_2 + 0x38) < 4)) &&
     ((*(char *)(param_2 + 0x4c) == '\0' && (*(char *)(param_2 + 0x56) == *(char *)(param_2 + 0x55))
      ))) {
    return;
  }
  *(undefined1 *)(param_2 + 0x59) = 1;
  iVar3 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 4);
  pvVar4 = (void *)CsrPmemAlloc(0x30);
  pvVar4 = memset(pvVar4,0,0x30);
  uVar1 = *(undefined2 *)(param_1 + 8);
  uVar2 = *(undefined2 *)(param_1 + 0x10);
  *(undefined4 *)((int)pvVar4 + 4) = 4;
  *(undefined2 *)((int)pvVar4 + 0x14) = uVar1;
  *(undefined2 *)((int)pvVar4 + 0x18) = uVar2;
  iVar7 = iVar6 + (uint)*(byte *)(param_1 + 0x2f) * 4;
  puVar5 = *(undefined4 **)(iVar7 + 0x38);
  if (puVar5 == (undefined4 *)0x0) {
    *(void **)(iVar7 + 0x38) = pvVar4;
  }
  else {
    while ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar5;
    }
    *puVar5 = pvVar4;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CH_DataSendQueued(*(undefined4 *)(param_1 + 4),iVar6 + 0x34,*(undefined1 *)(param_1 + 0x2f),0);
  return;
}
