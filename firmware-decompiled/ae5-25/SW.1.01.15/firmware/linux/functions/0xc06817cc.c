// 功能：IP分片重组收尾：把rbtree中各片段skb串接成完整报文，更新skb长度/校验和标记，清理队列。
// 名称：inet_frag_reasm_finish
// 地址：0xc06817cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_frag_reasm_finish(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  skb_push(param_2,param_2[0x2a] - (param_2[0x29] + (uint)*(ushort *)(param_2 + 0x26)));
  puVar7 = (undefined4 *)param_2[0xc];
  puVar3 = (undefined4 *)rb_next(param_2);
  rb_erase(param_2,param_1 + 0x50);
  if (puVar7 != (undefined4 *)0x0 || puVar3 != (undefined4 *)0x0) {
    while( true ) {
      while (puVar4 = puVar7, puVar4 != (undefined4 *)0x0) {
        *param_3 = puVar4;
        puVar4[1] = 0;
        __memzero(puVar4,0xc);
        puVar4[4] = 0;
        param_2[0x16] = param_2[0x16] + puVar4[0x15];
        bVar1 = *(byte *)((int)param_2 + 0x65);
        param_2[0x15] = param_2[0x15] + puVar4[0x15];
        if (((bVar1 ^ *(byte *)((int)puVar4 + 0x65)) & 3) == 0) {
          if ((bVar1 & 3) == 2) {
            param_2[0x1b] = param_2[0x1b] + puVar4[0x1b] + (uint)CARRY4(param_2[0x1b],puVar4[0x1b]);
          }
        }
        else {
          *(byte *)((int)param_2 + 0x65) = bVar1 & 0xfc;
        }
        param_2[0x2b] = param_2[0x2b] + puVar4[0x2b];
        param_3 = puVar4;
        puVar7 = (undefined4 *)puVar4[0xc];
      }
      if (puVar3 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)rb_next(puVar3);
      rb_erase(puVar3,param_1 + 0x50);
      puVar7 = puVar3;
      puVar3 = puVar4;
    }
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x74) + 0x78);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = *piVar5 - param_2[0x2b];
  *param_3 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  uVar6 = *(undefined4 *)(param_1 + 100);
  param_2[2] = *(undefined4 *)(param_1 + 0x60);
  param_2[3] = uVar6;
  return;
}
