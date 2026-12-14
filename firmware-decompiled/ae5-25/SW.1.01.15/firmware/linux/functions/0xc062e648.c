// 功能：销毁 dst 条目：循环调用 dst_ops->destroy 释放协议私有数据，释放关联设备/邻居/metrics/子 dst 等资源；若引用计数仍不为 0 则返回非 0 以便重新入队。
// 名称：dst_destroy
// 地址：0xc062e648
// 组件：Linux
// 反编译器：Ghidra 12.2

int dst_destroy(int param_1,int param_2)

{
  bool bVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  char in_OV;
  char cVar7;
  char cVar8;
  char cVar9;
  byte in_Q;
  uint in_cpsr;
  uint uVar10;
  undefined1 auStack_90 [128];

  while( true ) {
    iVar6 = *(int *)(param_1 + 8);
    cVar9 = (*(ushort *)(param_1 + 0x30) & 0x40) != 0;
    iVar2 = (uint)*(ushort *)(param_1 + 0x30) << 0x1a;
    cVar7 = iVar2 < 0;
    cVar8 = iVar2 == 0;
    uVar10 = in_cpsr;
    if (!(bool)cVar7) {
      iVar2 = *(int *)(param_1 + 0x10);
      *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
      iVar4 = *(int *)(iVar2 + 0x40);
      cVar9 = iVar4 != 0;
      in_OV = SCARRY4(iVar4,-1);
      iVar4 = iVar4 + -1;
      cVar7 = iVar4 < 0;
      cVar8 = iVar4 == 0;
      *(int *)(iVar2 + 0x40) = iVar4;
      *(uint *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + -1 + (uint)(byte)cVar9;
      __local_bh_enable_ip(0xc062e660,0x200);
      param_2 = extraout_r1;
      uVar10 = in_cpsr;
    }
    pcVar5 = *(code **)(*(int *)(param_1 + 0x10) + 0x1c);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(param_1);
      param_2 = extraout_r1_00;
    }
    in_cpsr = uVar10;
    if (*(int *)(param_1 + 0xc) != 0) {
      param_2 = (uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar9 << 2 | in_OV << 1 | in_Q) << 0x1b;
      disableIRQinterrupts();
      piVar3 = *(int **)(*(int *)(param_1 + 0xc) + 0x29c);
      *piVar3 = *piVar3 + -1;
      in_cpsr = uVar10 & 0xffffff00;
      in_Q = (uVar10 >> 0x1b & 1) != 0;
    }
    if ((int)((uint)*(ushort *)(param_1 + 0x30) << 0x16) < 0) {
      dst_cache_destroy(param_1 + 0x90,param_2);
      kfree(param_1);
    }
    else {
      kmem_cache_free(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x3c),param_1);
    }
    if (iVar6 == 0) break;
    piVar3 = (int *)(iVar6 + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      if ((*(ushort *)(iVar6 + 0x30) & 8) == 0) {
        return 0;
      }
      return iVar6;
    }
    in_OV = '\0';
    param_2 = 0;
    param_1 = iVar6;
    if ((*(ushort *)(iVar6 + 0x30) & 8) == 0) {
      return 0;
    }
  }
  return 0;
}
