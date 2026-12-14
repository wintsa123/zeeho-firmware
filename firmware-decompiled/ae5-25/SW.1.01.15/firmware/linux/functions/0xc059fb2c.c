// 功能：配置 WRITE SAME 能力：依据设备 scsi_level、write_same 能力和保护类型设置 max_write_same_sectors 队列限制，不支持时清零能力标志。
// 名称：sd_config_write_same
// 地址：0xc059fb2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_config_write_same(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_1 + 4);
  bVar1 = *(byte *)(iVar5 + 0xaa);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x20c);
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    iVar5 = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x158);
    uVar6 = *(uint *)(iVar5 + 0x5c);
    if (uVar4 < 0x10000) {
      if ((bVar1 & 2) != 0 || (*(byte *)(param_1 + 0x17d) & 0x30) != 0) {
        if (uVar4 == 0) {
          uVar4 = 0xffff;
        }
        *(uint *)(param_1 + 0x158) = uVar4;
        blk_queue_max_write_same_sectors(uVar2,uVar4 * (uVar6 >> 9));
        return;
      }
      *(byte *)(iVar5 + 0xaa) = bVar1 | 4;
      *(undefined4 *)(param_1 + 0x158) = 0;
      iVar5 = 0;
    }
    else {
      uVar3 = 0x7fffff;
      if (uVar4 < 0x800000) {
        uVar3 = uVar4;
      }
      *(uint *)(param_1 + 0x158) = uVar3;
      iVar5 = uVar3 * (uVar6 >> 9);
    }
  }
  blk_queue_max_write_same_sectors(uVar2,iVar5);
  return;
}
