// 功能：功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。
// 名称：dump_mem
// 地址：0xc0411a8e
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_mem(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  ulong param2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_90 [2];
  undefined4 uStack_88;
  uint uStack_84;
  char acStack_79 [4];
  char acStack_75 [4];
  undefined2 auStack_71 [36];
  undefined1 uStack_29;

  uStack_88 = *(undefined4 *)(((uint)auStack_90 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)auStack_90 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  auStack_90[0] = param_4;
  printk("%s%s(0x%08lx to 0x%08lx)\n",param_1,param_2,param_3);
  uStack_84 = (uint)auStack_90 & 0xffffe000;
  for (uVar4 = param_3 & 0xffffffe0; uVar4 < param_4; uVar4 = uVar4 + 0x20) {
    mmioset(acStack_79,0x20,0x50);
    iVar3 = 0;
    uStack_29 = 0;
    uVar5 = uVar4;
    do {
      if (param_3 <= uVar5) {
        iVar2 = __get_user_4(uVar5,*(int *)(uStack_84 + 8) + -1);
        iVar1 = iVar3 * 9;
        if (iVar2 == 0) {
          sprintf(acStack_79 + iVar1," %08lx",param2);
        }
        else {
          builtin_strncpy(acStack_79 + iVar1," ???????",8);
          *(undefined2 *)((int)auStack_71 + iVar1) = 0x3f;
        }
      }
      iVar3 = iVar3 + 1;
      uVar5 = uVar5 + 4;
    } while ((iVar3 < 8) && (uVar5 < param_4));
    printk("%s%04lx:%s\n",param_1,uVar4 & 0xffff,acStack_79);
  }
  *(undefined4 *)(((uint)auStack_90 & 0xffffe000) + 8) = uStack_88;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
