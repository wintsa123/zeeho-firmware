// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e319fa、FUN_ram_02e31a44、FUN_ram_02e30cfc，使用字符串 "[TCON]unsupport gpio range "，并访问全局量 DAT_ram_02eae50c，按多分支选择处理路径。
// 名称：FUN_ram_02e33734
// 地址：0x2e33734
// 组件：eCos
// 反编译器：Ghidra 12.2

char FUN_ram_02e33734(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char local_19;

  if (0x49 < param_1) {
    FUN_ram_02e6869e("[TCON]unsupport gpio range\n");
    return '\0';
  }
  switch((&DAT_ram_02eae50c)[param_1 * 8]) {
  case 0x47:
    iVar2 = 3;
    break;
  default:
    FUN_ram_02e6869e("[TCON]undefined gpio:%d\n",param_1);
    iVar2 = 0;
    break;
  case 0x49:
    iVar2 = 0x10;
    iVar3 = 0xf;
    goto LAB_ram_02e337fa;
  case 0x4c:
    switch(*(undefined4 *)(&DAT_ram_02eae510 + param_1 * 8)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      FUN_ram_02e319fa(&local_19);
      return local_19;
    case 8:
    case 9:
      FUN_ram_02e31a44(&local_19);
      return local_19;
    default:
      local_19 = -1;
      FUN_ram_02e6869e("[TCON]undefined LVDS pin");
      return local_19;
    }
  case 0x4d:
    FUN_ram_02e30cfc(&local_19);
    return local_19;
  }
  iVar3 = 0;
LAB_ram_02e337fa:
  uVar5 = *(uint *)(&DAT_ram_02eae510 + param_1 * 8) >> 4;
  uVar4 = 1 << (*(uint *)(&DAT_ram_02eae510 + param_1 * 8) & 0xf);
  cVar1 = '\0';
  if ((*(uint *)(&DAT_ram_9c000000 + (uVar5 + iVar2 + 0x40) * 4) & uVar4) != 0) {
    cVar1 = '\x02';
  }
  return cVar1 + ((*(uint *)(&DAT_ram_9c000000 + (iVar3 + uVar5 + 0x40) * 4) & uVar4) != 0);
}
