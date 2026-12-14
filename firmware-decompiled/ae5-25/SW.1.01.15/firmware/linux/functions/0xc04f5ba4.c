// 功能：打开 checkpoint 数据流：校验读写回调后按读/写方向初始化扫描游标与缓冲（写方向还创建缓冲区并擦除 checkpoint 块；读方向按块范围估算 checkpoint 块列表长度），返回是否成功。
// 名称：yaffs2_checkpt_open
// 地址：0xc04f5ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs2_checkpt_open(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  *(int *)(param_1 + 0x114) = param_2;
  if (*(int *)(param_1 + 0x9c) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xa0) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
    return 0;
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x110) != 0) {
      iVar4 = *(int *)(param_1 + 0xf4);
      *(undefined4 *)(param_1 + 0x104) = 0;
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
      *(int *)(param_1 + 0x124) = iVar4;
      *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
      goto LAB_c04f5c5c;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x1c);
    if (DAT_c081a3c0 << 0x10 < 0) {
      printk(&DAT_c075c6cc,iVar4);
    }
    if (iVar4 < 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x110) != 0) {
      *(undefined4 *)(param_1 + 0x104) = 0;
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0xf4);
      *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
      goto LAB_c04f5c10;
    }
  }
  iVar4 = __kmalloc(*(undefined4 *)(param_1 + 8),0x2400040);
  *(int *)(param_1 + 0x110) = iVar4;
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(int *)(param_1 + 0x124) = iVar4;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  if (param_2 != 0) {
LAB_c04f5c10:
    if (*(int *)(param_1 + 0xc0) != 0) {
      __memzero();
    }
    yaffs2_checkpt_init_chunk_hdr(param_1);
    uVar1 = yaffs_checkpt_erase(param_1);
    return uVar1;
  }
LAB_c04f5c5c:
  iVar2 = *(int *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0xc0);
  iVar4 = ((uint)(*(int *)(param_1 + 0xf8) - iVar4) >> 4) + 2;
  *(int *)(param_1 + 300) = iVar4;
  if (iVar2 == 0) {
    iVar2 = __kmalloc(iVar4 * 4,0x2400040);
    *(int *)(param_1 + 0x128) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 300) == 0) {
      return 1;
    }
  }
  uVar3 = 0;
  while( true ) {
    *(undefined4 *)(iVar2 + uVar3 * 4) = 0xffffffff;
    uVar3 = uVar3 + 1;
    if (*(uint *)(param_1 + 300) <= uVar3) break;
    iVar2 = *(int *)(param_1 + 0x128);
  }
  return 1;
}
