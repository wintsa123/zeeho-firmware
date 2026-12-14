// 功能：按媒体编号启动 DSP 播放，状态不足 2 时返回 0xe，已在状态 3 时跳过。
// 名称：FUN_ram_02e5ca60
// 地址：0x2e5ca60
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5ca60(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;

  switch(param_1) {
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  case 5:
    uVar2 = 5;
    break;
  case 6:
    uVar2 = 6;
    break;
  default:
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_SetCodecPlay",0x555);
    FUN_ram_02e6869e("wrong mediaId:%d\n",param_1);
    return 7;
  }
  uVar1 = FUN_ram_02e5c1b4(uVar2);
  if (uVar1 != 3) {
    if (uVar1 < 2) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_SetCodecPlay",0x566);
      FUN_ram_02e6869e("nowState now allowed:%d\n",uVar1);
      return 0xe;
    }
    FUN_ram_02e5cf44(0,uVar2,3,0);
    FUN_ram_02e5c224(uVar2,3);
  }
  return 0;
}
