// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5cf44、FUN_ram_02e5f5ee、FUN_ram_02d1aff2，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，按多分支选择处理路径。
// 名称：FUN_ram_02e5d140
// 地址：0x2e5d140
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5d140(undefined4 param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_1c;

  local_1c = 0;
  switch(param_1) {
  case 0:
    iVar4 = param_2 - 0x19000;
    if ((0x7fff < iVar4) || (iVar4 == -1)) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_cmd.c","DSP_DumpData",0xce);
      pcVar1 = "error address:0x%x\n";
      param_3 = param_2;
LAB_ram_02e5d1ee:
      FUN_ram_02e6869e(pcVar1,param_3);
      return;
    }
    if (0x8000 < param_3) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_cmd.c","DSP_DumpData",0xd3);
      pcVar1 = "error size:%d\n";
      goto LAB_ram_02e5d1ee;
    }
    uVar3 = 2;
    param_3 = param_3 & 0xffff;
    goto LAB_ram_02e5d222;
  case 1:
    uVar3 = 3;
    break;
  case 2:
    uVar3 = 4;
    break;
  case 3:
    uVar3 = 5;
    break;
  case 4:
    uVar3 = 6;
    break;
  case 5:
    uVar3 = 7;
    break;
  case 6:
    uVar3 = 8;
    break;
  default:
    goto switchD_ram_02e5d162_default;
  }
  param_3 = 0;
  iVar4 = 0;
LAB_ram_02e5d222:
  FUN_ram_02e5cf44(4,uVar3,param_3,iVar4);
switchD_ram_02e5d162_default:
  iVar4 = 100;
  do {
    iVar2 = FUN_ram_02e5f5ee(&local_1c);
    if (iVar2 == 0) {
      return;
    }
    iVar4 = iVar4 + -1;
    FUN_ram_02d1aff2(1);
  } while (iVar4 != 0);
  return;
}
