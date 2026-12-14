// 功能：格式化 mq tag 统计到 sysfs 缓冲区：输出 nr_tags、reserved_tags、bits_per_word、nr_free、nr_reserved、active_queues 等字段。
// 名称：blk_mq_tag_sysfs_show
// 地址：0xc0522e80
// 组件：Linux
// 反编译器：Ghidra 12.2

char * blk_mq_tag_sysfs_show(uint *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  pcVar3 = (char *)0x0;
  if (param_1 != (uint *)0x0) {
    iVar1 = sprintf(param_2,"nr_tags=%u, reserved_tags=%u, bits_per_word=%u\n",*param_1,param_1[1],
                    1 << (param_1[4] & 0xff));
    uVar4 = param_1[3];
    pcVar3 = param_2 + iVar1;
    iVar1 = sbitmap_weight(param_1 + 3);
    uVar5 = param_1[0xc];
    iVar2 = sbitmap_weight(param_1 + 0xc);
    iVar1 = sprintf(pcVar3,"nr_free=%u, nr_reserved=%u\n",uVar4 - iVar1,uVar5 - iVar2);
    iVar2 = sprintf(pcVar3 + iVar1,"active_queues=%u\n",param_1[2]);
    pcVar3 = pcVar3 + iVar1 + (iVar2 - (int)param_2);
  }
  return pcVar3;
}
