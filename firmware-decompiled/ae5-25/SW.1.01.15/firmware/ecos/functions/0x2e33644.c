// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e319d4、FUN_ram_02e31a1c、FUN_ram_02e30ccc，使用字符串 "[TCON]unsupport gpio range "，并访问全局量 LAB_ram_02e336d2，按多分支选择处理路径。
// 名称：FUN_ram_02e33644
// 地址：0x2e33644
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e33644(uint param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (0x49 < param_1) {
    pcVar1 = "[TCON]unsupport gpio range\n";
LAB_ram_02e336d2:
    FUN_ram_02e6869e(pcVar1);
    return;
  }
  switch((&DAT_ram_02eae50c)[param_1 * 8]) {
  case 0x47:
    iVar4 = 3;
    break;
  default:
    FUN_ram_02e6869e("[TCON]undefined gpio:%d\n",param_1);
    iVar4 = 0;
    break;
  case 0x49:
    iVar4 = 0x10;
    iVar2 = 0xf;
    goto LAB_ram_02e336f8;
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
      FUN_ram_02e319d4();
      return;
    case 8:
    case 9:
      FUN_ram_02e31a1c(param_2 & 7);
      return;
    default:
      pcVar1 = "[TCON]undefined LVDS pin";
    }
    goto LAB_ram_02e336d2;
  case 0x4d:
    FUN_ram_02e30ccc(param_2 & 7);
    return;
  }
  iVar2 = 0;
LAB_ram_02e336f8:
  uVar3 = *(uint *)(&DAT_ram_02eae510 + param_1 * 8);
  *(uint *)(&DAT_ram_9c000000 + (iVar2 + (uVar3 >> 4) + 0x40) * 4) =
       (param_2 & 1 | 0x10000) << (uVar3 & 0xf);
  *(uint *)(&DAT_ram_9c000000 + ((uVar3 >> 4) + iVar4 + 0x40) * 4) =
       (param_2 >> 1 & 1 | 0x10000) << (uVar3 & 0xf);
  return;
}
