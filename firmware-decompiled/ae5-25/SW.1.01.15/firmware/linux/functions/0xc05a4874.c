// 功能：检测 XA 光盘：发送 READ CD（0xbe）命令读取扇区子头，解析并判断 XA 格式；驱动不支持 READ CD 时打印提示，必要时调整块长度后返回结果。
// 名称：sr_is_xa
// 地址：0xc05a4874
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sr_is_xa(int param_1)

{
  undefined1 uVar2;
  undefined1 uVar1;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  ushort uStack_38;
  undefined2 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_20;
  undefined4 uStack_18;

  if (_DAT_c0849ab4 == 0) {
    return 0;
  }
  uVar6 = -((int)((uint)*(byte *)(**(int **)(param_1 + 8) + 0xe8) << 0x1d) >> 0x1f);
  if (uVar6 == 0) {
    iVar4 = kmem_cache_alloc(_DAT_c08424c0);
  }
  else {
    iVar4 = __kmalloc(0x800,uVar6 | 0x24000c0);
  }
  if (iVar4 == 0) {
    return 0xfffffff4;
  }
  uVar6 = *(int *)(param_1 + 0x10) + 0x10;
  uVar1 = (undefined1)(uVar6 >> 0x18);
  uVar2 = (undefined1)(uVar6 >> 0x10);
  uVar3 = (ushort)(uVar6 >> 8);
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1c) < 0) {
    __memzero(&uStack_3c,0x2c);
    uStack_3c = 0xbe;
    uStack_38 = (ushort)((uVar6 & 0xff) << 8) | uVar3 & 0xff;
    uStack_34 = 0x7801;
    uStack_2c = 0x924;
    uStack_20 = 2;
    uStack_18 = 3000;
    uStack_3a = uVar1;
    uStack_39 = uVar2;
    iStack_30 = iVar4;
    iVar5 = sr_do_ioctl(param_1,&uStack_3c);
    if (iVar5 == -0x5f) {
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xf7;
      sdev_prefix_printk(&DAT_c074e7f8,*(undefined4 *)(param_1 + 8),param_1 + 0x50,
                         "CDROM does\'nt support READ CD (0xbe) command\n");
      goto LAB_c05a48c0;
    }
LAB_c05a4916:
    if (iVar5 == 0) {
      uVar6 = (uint)(*(char *)(iVar4 + 3) == '\x02');
      goto LAB_c05a4924;
    }
  }
  else {
LAB_c05a48c0:
    if ((*(int *)(*(int *)(param_1 + 8) + 0x5c) == 0x924) ||
       (iVar5 = sr_set_blocklength(param_1), iVar5 == 0)) {
      __memzero(&uStack_3c,0x2c);
      uStack_3c = CONCAT11(uStack_3c._1_1_,0x28);
      uStack_38 = (ushort)((uVar6 & 0xff) << 8) | uVar3 & 0xff;
      uStack_34 = CONCAT11(uStack_34._1_1_,1);
      uStack_2c = 0x924;
      uStack_20 = 2;
      uStack_18 = 3000;
      uStack_3a = uVar1;
      uStack_39 = uVar2;
      iStack_30 = iVar4;
      iVar5 = sr_do_ioctl(param_1,&uStack_3c);
      goto LAB_c05a4916;
    }
  }
  uVar6 = 0xffffffff;
LAB_c05a4924:
  kfree(iVar4);
  return uVar6;
}
