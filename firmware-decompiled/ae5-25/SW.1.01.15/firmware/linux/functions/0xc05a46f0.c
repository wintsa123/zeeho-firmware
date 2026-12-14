// 功能：读取光盘媒体目录号（MCN）：分配缓冲并发送 READ SUBCHANNEL 命令，将返回的 MCN 信息拷贝给调用者，释放缓冲后返回结果。
// 名称：sr_get_mcn
// 地址：0xc05a46f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sr_get_mcn(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_3c [2];
  undefined2 uStack_3a;
  undefined1 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_20;
  undefined4 uStack_18;

  iVar6 = *(int *)(param_1 + 0x10);
  uVar5 = -((int)((uint)*(byte *)(**(int **)(iVar6 + 8) + 0xe8) << 0x1d) >> 0x1f);
  if (uVar5 == 0) {
    iVar2 = kmem_cache_alloc(_DAT_c08424ac);
  }
  else {
    iVar2 = __kmalloc(0x20,uVar5 | 0x24000c0);
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    __memzero(auStack_3c,0x2c);
    auStack_3c[0] = 0x42;
    uStack_3a = 0x240;
    uStack_34 = 0x18;
    uStack_2c = 0x18;
    uStack_20 = 2;
    uStack_18 = 3000;
    iStack_30 = iVar2;
    uVar3 = sr_do_ioctl(iVar6,auStack_3c);
    uVar7 = *(undefined4 *)(iVar2 + 9);
    *(undefined1 *)((int)param_2 + 0xd) = 0;
    uVar4 = *(undefined4 *)(iVar2 + 0xd);
    *param_2 = uVar7;
    param_2[1] = uVar4;
    uVar1 = *(undefined1 *)(iVar2 + 0x15);
    param_2[2] = *(undefined4 *)(iVar2 + 0x11);
    *(undefined1 *)(param_2 + 3) = uVar1;
    kfree(iVar2);
  }
  return uVar3;
}
