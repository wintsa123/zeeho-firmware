// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e5e4a0，使用字符串 "DSP Main ID:"，并访问全局量 DAT_ram_02e77010，按多分支选择处理路径。
// 名称：FUN_ram_02e4aeec
// 地址：0x2e4aeec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4aeec(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  switch(param_1) {
  case 0:
    FUN_ram_02e6869e("DSP Main ID:");
    uVar5 = 1;
    uVar1 = 0;
    break;
  case 1:
    FUN_ram_02e6869e("DSP Dec1 ID:");
    uVar5 = 0x21;
    uVar1 = 0x20;
    break;
  case 2:
    FUN_ram_02e6869e("DSP Dec2 ID:");
    uVar5 = 0x41;
    uVar1 = 0x40;
    break;
  case 3:
    FUN_ram_02e6869e("DSP HandsFree decoder ID:");
    uVar5 = 0x61;
    uVar1 = 0x60;
    break;
  case 4:
    FUN_ram_02e6869e("DSP Enc1 ID:");
    uVar5 = 0x81;
    uVar1 = 0x80;
    break;
  case 5:
    FUN_ram_02e6869e("DSP Enc2 ID:");
    uVar5 = 0xa1;
    uVar1 = 0xa0;
    break;
  case 6:
    FUN_ram_02e6869e("DSP HandsFree encoder ID:");
    uVar5 = 0xc1;
    uVar1 = 0xc0;
    break;
  default:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Show_DSP_Version");
    FUN_ram_02e6869e("error media id\n");
    return 0xfffffffd;
  }
  uVar2 = FUN_ram_02e5e4a0(uVar1);
  uVar3 = FUN_ram_02e5e4a0(uVar5);
  uVar4 = uVar2 >> 8 & 0xffff;
  if (uVar4 < 0x1f) {
    if ((uVar4 == 0) && (param_1 != 0)) {
      FUN_ram_02e6869e("no download codec\n");
    }
    else {
      FUN_ram_02e6869e("[%s] %06x\n",(&PTR_s_MAIN_ram_02ead030_0xc_ram_02eb9348)[uVar4]);
    }
  }
  else {
    FUN_ram_02e6869e("[???] %06x\n",uVar3 | (uVar2 & 0xff) << 0x10);
  }
  return 0;
}
