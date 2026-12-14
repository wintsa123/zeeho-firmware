// 功能：向 /dev/kmsg 写入：从用户空间拷贝文本，解析可选的 <level> 前缀后用 printk_emit 输出，并按速率限制打印，失败时记录并返回错误。
// 名称：devkmsg_write
// 地址：0xc043dc94
// 组件：Linux
// 反编译器：Ghidra 12.2

uint devkmsg_write(int *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcStack_28;
  char *pcStack_24;
  char *apcStack_1c [2];

  uVar5 = *(uint *)(param_2 + 8);
  if (*(int *)(*param_1 + 0x78) == 0 || 0x3e0 < uVar5) {
    return 0xffffffea;
  }
  if (DAT_c0800880 << 0x1e < 0) {
    return uVar5;
  }
  uVar6 = 4;
  if ((-1 < DAT_c0800880 << 0x1f) &&
     (iVar3 = ___ratelimit(*(int *)(*param_1 + 0x78) + 0xc,
                           *(int *)(((uint)&pcStack_28 & 0xffffe000) + 0xc) + 0x30c), iVar3 == 0)) {
    return uVar5;
  }
  pcVar1 = (char *)__kmalloc(uVar5 + 1,0x24000c0);
  if (pcVar1 == (char *)0x0) {
    return 0xfffffff4;
  }
  pcVar1[uVar5] = '\0';
  uVar2 = copy_from_iter(pcVar1,uVar5,param_2);
  if (uVar2 != uVar5) {
    kfree(pcVar1);
    return 0xfffffff2;
  }
  if (*pcVar1 == '<') {
    apcStack_1c[0] = (char *)0x0;
    uVar2 = simple_strtoul(pcVar1 + 1,apcStack_1c,10);
    if ((apcStack_1c[0] != (char *)0x0) && (*apcStack_1c[0] == '>')) {
      uVar4 = (uVar2 & 0x7ff) >> 3;
      uVar6 = uVar2 & 7;
      pcStack_24 = apcStack_1c[0] + 1;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      goto LAB_c043dd50;
    }
  }
  uVar4 = 1;
  pcStack_24 = pcVar1;
LAB_c043dd50:
  pcStack_28 = "%s";
  printk_emit(uVar4,uVar6,0);
  kfree(pcVar1);
  return uVar5;
}
