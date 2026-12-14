// 功能：读取光盘 TOC 指定条目：按曲目号构造 READ TOC 命令，调用 sr_do_ioctl 后将返回的地址/控制信息解析并返回，失败返回错误码。
// 名称：sr_read_tocentry
// 地址：0xc05a43b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sr_read_tocentry(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 uStack_3c;
  byte bStack_3b;
  undefined1 uStack_36;
  undefined1 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_20;
  undefined4 uStack_18;

  iVar7 = *(int *)(param_1 + 0x10);
  uVar6 = -((int)((uint)*(byte *)(**(int **)(iVar7 + 8) + 0xe8) << 0x1d) >> 0x1f);
  if (uVar6 == 0) {
    iVar4 = kmem_cache_alloc(_DAT_c08424ac);
  }
  else {
    iVar4 = __kmalloc(0x20,uVar6 | 0x24000c0);
  }
  if (iVar4 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    __memzero(&uStack_3c,0x2c);
    uStack_36 = *param_2;
    uStack_18 = 3000;
    uStack_3c = 0x43;
    if (param_2[2] == '\x02') {
      bStack_3b = bStack_3b | 2;
    }
    uStack_20 = 2;
    uStack_34 = 0xc;
    uStack_2c = 0xc;
    iStack_30 = iVar4;
    uVar5 = sr_do_ioctl(iVar7,&uStack_3c);
    bVar1 = *(byte *)(iVar4 + 5);
    param_2[8] = (char)((bVar1 & 7) >> 2);
    param_2[1] = (byte)((bVar1 & 0xf) << 4) | bVar1 >> 4;
    if (param_2[2] == '\x02') {
      uVar2 = *(undefined1 *)(iVar4 + 10);
      uVar3 = *(undefined1 *)(iVar4 + 0xb);
      param_2[4] = *(undefined1 *)(iVar4 + 9);
      param_2[5] = uVar2;
      param_2[6] = uVar3;
    }
    else {
      *(uint *)(param_2 + 4) =
           CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar4 + 8),*(undefined1 *)(iVar4 + 9)),
                             *(undefined1 *)(iVar4 + 10)),*(undefined1 *)(iVar4 + 0xb));
    }
    kfree(iVar4);
  }
  return uVar5;
}
