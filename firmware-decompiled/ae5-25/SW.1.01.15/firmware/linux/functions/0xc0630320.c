// 功能：处理设备 ifdown：先调用 neigh_flush_dev 清理普通邻居，再遍历 proxy neighbour 哈希链删除绑定该设备的代理项，清空其队列并释放引用。
// 名称：neigh_ifdown
// 地址：0xc0630320
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_ifdown(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int extraout_r1;
  int iVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  byte in_Q;
  uint in_cpsr;
  undefined4 uStack_18;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  uStack_18 = param_4;
  neigh_flush_dev();
  uVar4 = 0;
  puVar6 = (undefined4 *)0x0;
  do {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x114) + uVar4);
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x114) + uVar4);
    while (puVar7 = puVar1, puVar7 != (undefined4 *)0x0) {
      if ((param_2 == 0) || (param_2 == puVar7[1])) {
        *puVar2 = *puVar7;
        *puVar7 = puVar6;
      }
      else {
        puVar2 = puVar7;
        puVar7 = puVar6;
      }
      puVar6 = puVar7;
      puVar1 = (undefined4 *)*puVar2;
    }
    uVar4 = uVar4 + 4;
    cVar10 = 0x3f < uVar4;
    cVar11 = SBORROW4(uVar4,0x40);
  } while (uVar4 != 0x40);
  __local_bh_enable_ip(0xc0630364,0x200);
  if (puVar6 != (undefined4 *)0x0) {
    cVar9 = true;
    cVar8 = false;
    iVar3 = extraout_r1;
    do {
      puVar2 = (undefined4 *)*puVar6;
      *puVar6 = 0;
      uVar4 = in_cpsr;
      if (*(code **)(param_1 + 0x20) != (code *)0x0) {
        (**(code **)(param_1 + 0x20))(puVar6);
        iVar3 = extraout_r1_00;
        uVar4 = in_cpsr;
      }
      in_cpsr = uVar4;
      if (puVar6[1] != 0) {
        iVar3 = (uint)(byte)(cVar8 << 4 | cVar9 << 3 | cVar10 << 2 | cVar11 << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        piVar5 = *(int **)(puVar6[1] + 0x29c);
        *piVar5 = *piVar5 + -1;
        in_cpsr = uVar4 & 0xffffff00;
        in_Q = (uVar4 >> 0x1b & 1) != 0;
      }
      kfree(puVar6,iVar3);
      cVar8 = (int)puVar2 < 0;
      cVar9 = puVar2 == (undefined4 *)0x0;
      cVar10 = '\x01';
      cVar11 = '\0';
      iVar3 = extraout_r1_01;
      puVar6 = puVar2;
    } while (!(bool)cVar9);
  }
  del_timer(param_1 + 0xe0);
  pneigh_queue_purge(param_1 + 0xf8);
  return 0;
}
