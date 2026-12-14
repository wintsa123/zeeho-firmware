// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_dict_get、FUN_0007c428、FUN_0007c4ec，使用字符串 "REPLAYGAIN_TRACK_GAIN"，根据条件分支处理。
// 名称：FUN_0007c598
// 地址：0x7c598
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007c598(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar1 = av_dict_get(param_2,"REPLAYGAIN_TRACK_GAIN",0);
  iVar2 = av_dict_get(param_2,"REPLAYGAIN_TRACK_PEAK",0);
  iVar3 = av_dict_get(param_2,"REPLAYGAIN_ALBUM_GAIN",0);
  iVar4 = av_dict_get(param_2,"REPLAYGAIN_ALBUM_PEAK",0);
  uVar8 = 0;
  if (iVar1 != 0) {
    uVar8 = *(undefined4 *)(iVar1 + 4);
  }
  uVar5 = FUN_0007c428(uVar8,0x80000000);
  uVar8 = 0;
  if (iVar2 != 0) {
    uVar8 = *(undefined4 *)(iVar2 + 4);
  }
  uVar6 = FUN_0007c428(uVar8,0);
  uVar8 = 0;
  if (iVar3 != 0) {
    uVar8 = *(undefined4 *)(iVar3 + 4);
  }
  uVar7 = FUN_0007c428(uVar8,0x80000000);
  uVar8 = 0;
  if (iVar4 != 0) {
    uVar8 = *(undefined4 *)(iVar4 + 4);
  }
  uVar8 = FUN_0007c428(uVar8,0);
  FUN_0007c4ec(param_1,uVar5,uVar6,uVar7,uVar8);
  return;
}
