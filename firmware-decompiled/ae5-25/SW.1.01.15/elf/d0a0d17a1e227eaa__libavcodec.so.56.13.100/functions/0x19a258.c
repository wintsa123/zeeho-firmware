// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017b20c、FUN_0017b6b8，读写参数对象字段。
// 名称：FUN_0019a258
// 地址：0x19a258
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019a258(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint local_468;
  uint uStack_464;
  uint local_460;
  uint uStack_45c;
  uint local_458;
  uint uStack_454;
  uint local_450;
  uint uStack_44c;
  uint local_448;
  uint uStack_444;
  uint local_440;
  uint uStack_43c;
  uint local_438;
  uint uStack_434;
  uint local_430;
  uint uStack_42c;
  uint local_428;
  uint uStack_424;
  uint local_420;
  uint uStack_41c;
  uint local_418;
  uint uStack_414;
  uint local_410;
  uint uStack_40c;
  uint local_408;
  uint uStack_404;
  uint local_400;
  uint uStack_3fc;
  uint local_3f8;
  uint uStack_3f4;
  uint local_3f0;
  uint uStack_3ec;
  uint local_3e8;
  uint uStack_3e4;
  uint local_3e0;
  uint uStack_3dc;
  uint local_3d8;
  uint uStack_3d4;
  uint local_3d0;
  uint uStack_3cc;
  uint local_3c8;
  uint uStack_3c4;
  uint local_3c0;
  uint uStack_3bc;
  uint local_3b8;
  uint uStack_3b4;
  uint local_3b0;
  uint uStack_3ac;
  uint local_3a8;
  uint uStack_3a4;
  uint local_3a0;
  uint uStack_39c;
  uint local_398;
  uint uStack_394;
  uint local_390;
  uint uStack_38c;
  uint local_388;
  uint uStack_384;
  uint local_380;
  uint uStack_37c;
  uint local_378;
  uint uStack_374;
  uint local_370;
  uint uStack_36c;
  undefined1 auStack_368 [836];

  FUN_0017b20c(&local_468,param_2 + param_3,0x10,param_3);
  FUN_0017b6b8(&local_3e8,auStack_368,param_2,0x10,0x10,param_3);
  uVar1 = (local_3e8 ^ local_468) >> 1 & 0x7fff7fff;
  *param_1 = (local_3e8 | local_468) - uVar1;
  param_1[1] = ((uStack_3e4 | uStack_464) - ((uStack_3e4 ^ uStack_464) >> 1 & 0x7fff7fff)) -
               (uint)((local_3e8 | local_468) < uVar1);
  uVar1 = (local_3e0 ^ local_460) >> 1 & 0x7fff7fff;
  param_1[2] = (local_3e0 | local_460) - uVar1;
  param_1[3] = ((uStack_3dc | uStack_45c) - ((uStack_3dc ^ uStack_45c) >> 1 & 0x7fff7fff)) -
               (uint)((local_3e0 | local_460) < uVar1);
  uVar1 = (local_3d8 ^ local_458) >> 1 & 0x7fff7fff;
  piVar3 = (int *)((int)param_1 + param_3);
  *piVar3 = (local_3d8 | local_458) - uVar1;
  piVar3[1] = ((uStack_3d4 | uStack_454) - ((uStack_3d4 ^ uStack_454) >> 1 & 0x7fff7fff)) -
              (uint)((local_3d8 | local_458) < uVar1);
  uVar1 = (local_450 ^ local_3d0) >> 1 & 0x7fff7fff;
  piVar3[2] = (local_450 | local_3d0) - uVar1;
  piVar3[3] = ((uStack_44c | uStack_3cc) - ((uStack_44c ^ uStack_3cc) >> 1 & 0x7fff7fff)) -
              (uint)((local_450 | local_3d0) < uVar1);
  uVar1 = (local_448 ^ local_3c8) >> 1 & 0x7fff7fff;
  piVar3 = (int *)((int)param_1 + param_3 * 2);
  *piVar3 = (local_448 | local_3c8) - uVar1;
  piVar3[1] = ((uStack_444 | uStack_3c4) - ((uStack_444 ^ uStack_3c4) >> 1 & 0x7fff7fff)) -
              (uint)((local_448 | local_3c8) < uVar1);
  uVar1 = (local_440 ^ local_3c0) >> 1 & 0x7fff7fff;
  piVar3[2] = (local_440 | local_3c0) - uVar1;
  piVar3[3] = ((uStack_43c | uStack_3bc) - ((uStack_43c ^ uStack_3bc) >> 1 & 0x7fff7fff)) -
              (uint)((local_440 | local_3c0) < uVar1);
  uVar1 = (local_438 ^ local_3b8) >> 1 & 0x7fff7fff;
  piVar3 = (int *)((int)param_1 + param_3 * 3);
  *piVar3 = (local_438 | local_3b8) - uVar1;
  piVar3[1] = ((uStack_434 | uStack_3b4) - ((uStack_434 ^ uStack_3b4) >> 1 & 0x7fff7fff)) -
              (uint)((local_438 | local_3b8) < uVar1);
  uVar1 = (local_430 ^ local_3b0) >> 1 & 0x7fff7fff;
  piVar3[2] = (local_430 | local_3b0) - uVar1;
  piVar3[3] = ((uStack_42c | uStack_3ac) - ((uStack_42c ^ uStack_3ac) >> 1 & 0x7fff7fff)) -
              (uint)((local_430 | local_3b0) < uVar1);
  uVar1 = (local_428 ^ local_3a8) >> 1 & 0x7fff7fff;
  piVar3 = param_1 + param_3;
  *piVar3 = (local_428 | local_3a8) - uVar1;
  piVar3[1] = ((uStack_424 | uStack_3a4) - ((uStack_424 ^ uStack_3a4) >> 1 & 0x7fff7fff)) -
              (uint)((local_428 | local_3a8) < uVar1);
  uVar1 = (local_420 ^ local_3a0) >> 1 & 0x7fff7fff;
  uVar2 = (local_398 ^ local_418) >> 1 & 0x7fff7fff;
  piVar3[2] = (local_420 | local_3a0) - uVar1;
  piVar3[3] = ((uStack_41c | uStack_39c) - ((uStack_41c ^ uStack_39c) >> 1 & 0x7fff7fff)) -
              (uint)((local_420 | local_3a0) < uVar1);
  piVar5 = (int *)((int)param_1 + param_3 * 5);
  piVar3 = (int *)(param_3 * 7 + (int)param_1);
  param_1 = (int *)(param_3 * 6 + (int)param_1);
  *piVar5 = (local_398 | local_418) - uVar2;
  piVar5[1] = ((uStack_394 | uStack_414) - ((uStack_394 ^ uStack_414) >> 1 & 0x7fff7fff)) -
              (uint)((local_398 | local_418) < uVar2);
  uVar1 = (local_410 ^ local_390) >> 1 & 0x7fff7fff;
  piVar5[2] = (local_390 | local_410) - uVar1;
  piVar5[3] = ((uStack_38c | uStack_40c) - ((uStack_40c ^ uStack_38c) >> 1 & 0x7fff7fff)) -
              (uint)((local_390 | local_410) < uVar1);
  uVar4 = (local_408 ^ local_388) >> 1 & 0x7fff7fff;
  uVar1 = (local_400 ^ local_380) >> 1 & 0x7fff7fff;
  uVar2 = (local_3f8 ^ local_378) >> 1 & 0x7fff7fff;
  *param_1 = (local_408 | local_388) - uVar4;
  param_1[1] = ((uStack_404 | uStack_384) - ((uStack_404 ^ uStack_384) >> 1 & 0x7fff7fff)) -
               (uint)((local_408 | local_388) < uVar4);
  param_1[2] = (local_400 | local_380) - uVar1;
  param_1[3] = ((uStack_3fc | uStack_37c) - ((uStack_3fc ^ uStack_37c) >> 1 & 0x7fff7fff)) -
               (uint)((local_400 | local_380) < uVar1);
  uVar1 = (local_3f0 ^ local_370) >> 1 & 0x7fff7fff;
  *piVar3 = (local_3f8 | local_378) - uVar2;
  piVar3[1] = ((uStack_3f4 | uStack_374) - ((uStack_3f4 ^ uStack_374) >> 1 & 0x7fff7fff)) -
              (uint)((local_3f8 | local_378) < uVar2);
  piVar3[2] = (local_370 | local_3f0) - uVar1;
  piVar3[3] = ((uStack_36c | uStack_3ec) - ((uStack_3ec ^ uStack_36c) >> 1 & 0x7fff7fff)) -
              (uint)((local_370 | local_3f0) < uVar1);
  return;
}
