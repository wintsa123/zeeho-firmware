// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e618b2、FUN_ram_02e6869e、FUN_ram_02e5d838、FUN_ram_02e5fa40，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，按多分支选择处理路径。
// 名称：FUN_ram_02e5fba4
// 地址：0x2e5fba4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5fba4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;

  iVar1 = FUN_ram_02e618b2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_code.c","DSP_CheckCodec",0x5d);
    pcVar2 = "CodecID:0x%x is NULL!\n";
  }
  else {
    switch(param_2) {
    case 0:
      local_1c = FUN_ram_02e5d838(0);
      uVar3 = 0x1e;
      break;
    case 1:
      local_1c = FUN_ram_02e5d838(2);
      uVar3 = 0x1f;
      break;
    case 2:
      local_1c = FUN_ram_02e5d838(4);
      uVar3 = 0x20;
      break;
    case 3:
      local_1c = FUN_ram_02e5d838(6);
      uVar3 = 0x22;
      break;
    case 4:
      local_1c = FUN_ram_02e5d838(8);
      uVar3 = 0x23;
      break;
    case 5:
      local_1c = FUN_ram_02e5d838(10);
      uVar3 = 0x21;
      break;
    default:
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_code.c","DSP_CheckCodec",0x7c);
      pcVar2 = "unsupported codeBankID:%d!\n";
      goto LAB_ram_02e5fd22;
    }
    iVar4 = FUN_ram_02e5d838(uVar3);
    iVar5 = FUN_ram_02e5fa40(local_1c,*(undefined4 *)(iVar1 + 8));
    if (iVar5 == *(int *)(iVar1 + 0x14)) {
      pcVar2 = "codecID:0x%02x:code checksum matched!\n";
    }
    else {
      pcVar2 = "codecID:0x%02x:code checksum failed!\n";
    }
    FUN_ram_02e6869e(pcVar2,param_1);
    if ((*(ushort *)(iVar1 + 2) >> 1 & 1) == 0) {
      return;
    }
    if (iVar4 == 0) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_code.c","DSP_CheckCodec",0x8e);
      FUN_ram_02e6869e("\ndataBankBase is not initialed yet!\n");
      return;
    }
    iVar4 = FUN_ram_02e5fa40(iVar4,*(undefined4 *)(iVar1 + 0xc));
    if (iVar4 == *(int *)(iVar1 + 0x18)) {
      pcVar2 = "codecID:0x%02x:romtable checksum matched!\n";
    }
    else {
      pcVar2 = "codecID:0x%02x:romtable checksum failed!\n";
    }
  }
  param_2 = param_1;
LAB_ram_02e5fd22:
  FUN_ram_02e6869e(pcVar2,param_2);
  return;
}
