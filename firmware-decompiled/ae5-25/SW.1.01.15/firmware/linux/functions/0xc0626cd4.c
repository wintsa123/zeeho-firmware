// 功能：初始化并注册 NAPI 实例：设置 poll 回调与权重，初始化 gro_hash 链表和 hrtimer 看门狗，把 napi 挂入 dev->napi_list 并调用 napi_hash_add 加入全局表。
// 名称：netif_napi_add
// 地址：0xc0626cd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_napi_add(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte in_Q;

  *(int *)param_2 = param_2;
  *(int *)(param_2 + 4) = param_2;
  hrtimer_init(param_2 + 0x28,1,3);
  cVar4 = 0x3f < param_4;
  cVar5 = SBORROW4(param_4,0x40);
  cVar2 = (int)(param_4 - 0x40) < 0;
  cVar3 = param_4 == 0x40;
  *(undefined4 *)(param_2 + 0x14) = param_3;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0xc0626bad;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  if ((0x40 < (int)param_4) && (DAT_c0801334 == '\0')) {
    cVar3 = '\0';
    cVar2 = '\0';
    DAT_c0801334 = '\x01';
    printk(&DAT_c078433c,param_4,param_1);
  }
  *(uint *)(param_2 + 0xc) = param_4;
  iVar1 = *(int *)(param_1 + 0x3c);
  *(int *)(iVar1 + 4) = param_2 + 0x58;
  *(int *)(param_2 + 0x58) = iVar1;
  *(int **)(param_2 + 0x5c) = (int *)(param_1 + 0x3c);
  *(int *)(param_1 + 0x3c) = param_2 + 0x58;
  *(int *)(param_2 + 0x18) = param_1;
  disableIRQinterrupts();
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
  napi_hash_add(param_2,iVar1,
                (uint)(byte)(cVar2 << 4 | cVar3 << 3 | cVar4 << 2 | cVar5 << 1 | in_Q) << 0x1b,
                param_4);
  return;
}
