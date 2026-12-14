// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000126dc，使用字符串 "bad date %u-%02hu-%02hu"，并访问全局量 DAT_00016278，根据条件分支处理。
// 名称：FUN_000144c0
// 地址：0x144c0
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000144c0(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar5 = param_1 & 0x1f;
  uVar8 = (param_1 & 0xffff) >> 9;
  uVar4 = (param_1 & 0x1ff) >> 5;
  if ((uVar5 == 0) || (0xb < uVar4 - 1)) {
    pcVar1 = "bad date %u-%02hu-%02hu";
    uVar3 = uVar8 + 0x7bc;
    uVar2 = uVar4;
  }
  else {
    uVar3 = (param_2 & 0xffff) >> 0xb;
    uVar7 = param_2 & 0x1f;
    uVar2 = (param_2 & 0x7ff) >> 5;
    if (((uVar3 < 0x18) && (uVar2 < 0x3c)) && (uVar7 < 0x1e)) {
      if (199 < param_3) {
        FUN_000126dc("bad centiseconds count %hhu",param_3,uVar4,uVar5,param_4);
        return 0;
      }
      iVar6 = (((int)(uVar8 + 0x7bb) >> 2) + -0x1ee + *(int *)(&DAT_00016278 + uVar4 * 4)) * 0x15180
              + uVar8 * 0x1e13380 + 0x12cea600;
      if (((uVar8 & 3) == 0) && (2 < uVar4)) {
        iVar6 = iVar6 + 0x15180;
      }
      return DAT_000271b8 +
             iVar6 + (uVar5 - 1) * 0x15180 + uVar3 * 0xe10 + uVar2 * 0x3c + uVar7 * 2 +
             (((uint)((ulonglong)param_3 * 0x51eb851f >> 0x20) & 0x1fff) >> 5);
    }
    uVar5 = uVar7 << 1;
    pcVar1 = "bad time %hu:%02hu:%02u";
  }
  FUN_000126dc(pcVar1,uVar3,uVar2,uVar5,param_4);
  return 0;
}
