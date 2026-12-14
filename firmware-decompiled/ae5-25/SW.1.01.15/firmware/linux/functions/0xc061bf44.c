// 功能：把错误报文加入 socket 错误队列并唤醒等待进程，入队前校验接收内存配额并加锁更新队列计数。
// 名称：sock_queue_err_skb
// 地址：0xc061bf44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_queue_err_skb(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  char cVar8;
  byte in_Q;

  iVar2 = param_2[0x2b];
  if (*(uint *)(param_1 + 0xac) <= (uint)(*(int *)(param_1 + 0x88) + iVar2)) {
    return 0xfffffff4;
  }
  cVar6 = '\0';
  if ((code *)param_2[0x13] == (code *)0x0) {
    cVar6 = '\0';
    if (param_2[4] != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc061bffa);
      (*pcVar1)();
    }
  }
  else {
    (*(code *)param_2[0x13])(param_2);
    iVar2 = param_2[0x2b];
  }
  piVar3 = (int *)(param_1 + 0x88);
  param_2[4] = param_1;
  HintPreloadData(piVar3);
  param_2[0x13] = -0x3f9e4f17;
  do {
    ExclusiveAccess(piVar3);
    bVar7 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar7);
  *piVar3 = *piVar3 + iVar2;
  uVar4 = param_2[0x12];
  cVar8 = uVar4 << 0x1f == 0;
  bVar7 = false;
  if ((int)(uVar4 << 0x1f) < 0) {
    uVar5 = uVar4 & 0xfffffffe;
    bVar7 = (int)uVar5 < 0;
    cVar8 = uVar5 == 0;
    if (!(bool)cVar8) {
      piVar3 = (int *)(uVar5 + 0x40);
      param_2[0x12] = uVar5;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        cVar8 = hasExclusiveAccess(piVar3);
        if ((bool)cVar8) {
          *piVar3 = *piVar3 + 1;
        }
        bVar7 = false;
      } while (!(bool)cVar8);
    }
  }
  disableIRQinterrupts();
  piVar3 = *(int **)(param_1 + 0x120);
  *param_2 = param_1 + 0x11c;
  param_2[1] = (int)piVar3;
  *piVar3 = (int)param_2;
  *(int **)(param_1 + 0x120) = param_2;
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
  if ((*(uint *)(param_1 + 0x50) & 1) == 0) {
    (**(code **)(param_1 + 0x1b0))
              (param_1,param_1 + 0x11c,
               (uint)(byte)(bVar7 << 4 | cVar8 << 3 | ((uVar4 & 2) != 0) << 2 | cVar6 << 1 | in_Q)
               << 0x1b,*(code **)(param_1 + 0x1b0),param_4);
  }
  return 0;
}
