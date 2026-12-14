// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178404、FUN_001788b0，读写参数对象字段。
// 名称：FUN_0019a638
// 地址：0x19a638
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019a638(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint local_2c8;
  uint uStack_2c4;
  uint local_2c0;
  uint uStack_2bc;
  uint local_2b8;
  uint uStack_2b4;
  uint local_2b0;
  uint uStack_2ac;
  uint local_2a8;
  uint uStack_2a4;
  uint local_2a0;
  uint uStack_29c;
  uint local_298;
  uint uStack_294;
  uint local_290;
  uint uStack_28c;
  uint local_288;
  uint uStack_284;
  uint local_280;
  uint uStack_27c;
  uint local_278;
  uint uStack_274;
  uint local_270;
  uint uStack_26c;
  uint local_268;
  uint uStack_264;
  uint local_260;
  uint uStack_25c;
  uint local_258;
  uint uStack_254;
  uint local_250;
  uint uStack_24c;
  uint local_248;
  uint uStack_244;
  uint local_240;
  uint uStack_23c;
  uint local_238;
  uint uStack_234;
  uint local_230;
  uint uStack_22c;
  uint local_228;
  uint uStack_224;
  uint local_220;
  uint uStack_21c;
  uint local_218;
  uint uStack_214;
  uint local_210;
  uint uStack_20c;
  uint local_208;
  uint uStack_204;
  uint local_200;
  uint uStack_1fc;
  uint local_1f8;
  uint uStack_1f4;
  uint local_1f0;
  uint uStack_1ec;
  uint local_1e8;
  uint uStack_1e4;
  uint local_1e0;
  uint uStack_1dc;
  uint local_1d8;
  uint uStack_1d4;
  uint local_1d0;
  uint uStack_1cc;
  undefined1 auStack_1c8 [420];

  FUN_00178404(&local_2c8,param_2 + param_3,0x10,param_3);
  FUN_001788b0(&local_248,auStack_1c8,param_2,0x10,0x10,param_3);
  uVar1 = (local_248 ^ local_2c8) >> 1 & 0x7fff7fff;
  *param_1 = (local_248 | local_2c8) - uVar1;
  param_1[1] = ((uStack_244 | uStack_2c4) - ((uStack_244 ^ uStack_2c4) >> 1 & 0x7fff7fff)) -
               (uint)((local_248 | local_2c8) < uVar1);
  uVar1 = (local_240 ^ local_2c0) >> 1 & 0x7fff7fff;
  param_1[2] = (local_240 | local_2c0) - uVar1;
  param_1[3] = ((uStack_23c | uStack_2bc) - ((uStack_23c ^ uStack_2bc) >> 1 & 0x7fff7fff)) -
               (uint)((local_240 | local_2c0) < uVar1);
  uVar1 = (local_238 ^ local_2b8) >> 1 & 0x7fff7fff;
  piVar3 = (int *)((int)param_1 + param_3);
  *piVar3 = (local_238 | local_2b8) - uVar1;
  piVar3[1] = ((uStack_234 | uStack_2b4) - ((uStack_234 ^ uStack_2b4) >> 1 & 0x7fff7fff)) -
              (uint)((local_238 | local_2b8) < uVar1);
  uVar1 = (local_2b0 ^ local_230) >> 1 & 0x7fff7fff;
  piVar3[2] = (local_2b0 | local_230) - uVar1;
  piVar3[3] = ((uStack_2ac | uStack_22c) - ((uStack_2ac ^ uStack_22c) >> 1 & 0x7fff7fff)) -
              (uint)((local_2b0 | local_230) < uVar1);
  uVar1 = (local_2a8 ^ local_228) >> 1 & 0x7fff7fff;
  piVar3 = (int *)((int)param_1 + param_3 * 2);
  *piVar3 = (local_2a8 | local_228) - uVar1;
  piVar3[1] = ((uStack_2a4 | uStack_224) - ((uStack_2a4 ^ uStack_224) >> 1 & 0x7fff7fff)) -
              (uint)((local_2a8 | local_228) < uVar1);
  uVar1 = (local_2a0 ^ local_220) >> 1 & 0x7fff7fff;
  piVar3[2] = (local_2a0 | local_220) - uVar1;
  piVar3[3] = ((uStack_29c | uStack_21c) - ((uStack_29c ^ uStack_21c) >> 1 & 0x7fff7fff)) -
              (uint)((local_2a0 | local_220) < uVar1);
  uVar1 = (local_298 ^ local_218) >> 1 & 0x7fff7fff;
  piVar3 = (int *)((int)param_1 + param_3 * 3);
  *piVar3 = (local_298 | local_218) - uVar1;
  piVar3[1] = ((uStack_294 | uStack_214) - ((uStack_294 ^ uStack_214) >> 1 & 0x7fff7fff)) -
              (uint)((local_298 | local_218) < uVar1);
  uVar1 = (local_290 ^ local_210) >> 1 & 0x7fff7fff;
  piVar3[2] = (local_290 | local_210) - uVar1;
  piVar3[3] = ((uStack_28c | uStack_20c) - ((uStack_28c ^ uStack_20c) >> 1 & 0x7fff7fff)) -
              (uint)((local_290 | local_210) < uVar1);
  uVar1 = (local_288 ^ local_208) >> 1 & 0x7fff7fff;
  piVar3 = param_1 + param_3;
  *piVar3 = (local_288 | local_208) - uVar1;
  piVar3[1] = ((uStack_284 | uStack_204) - ((uStack_284 ^ uStack_204) >> 1 & 0x7fff7fff)) -
              (uint)((local_288 | local_208) < uVar1);
  uVar1 = (local_280 ^ local_200) >> 1 & 0x7fff7fff;
  uVar2 = (local_1f8 ^ local_278) >> 1 & 0x7fff7fff;
  piVar3[2] = (local_280 | local_200) - uVar1;
  piVar3[3] = ((uStack_27c | uStack_1fc) - ((uStack_27c ^ uStack_1fc) >> 1 & 0x7fff7fff)) -
              (uint)((local_280 | local_200) < uVar1);
  piVar5 = (int *)((int)param_1 + param_3 * 5);
  piVar3 = (int *)(param_3 * 7 + (int)param_1);
  param_1 = (int *)(param_3 * 6 + (int)param_1);
  *piVar5 = (local_1f8 | local_278) - uVar2;
  piVar5[1] = ((uStack_1f4 | uStack_274) - ((uStack_1f4 ^ uStack_274) >> 1 & 0x7fff7fff)) -
              (uint)((local_1f8 | local_278) < uVar2);
  uVar1 = (local_270 ^ local_1f0) >> 1 & 0x7fff7fff;
  piVar5[2] = (local_1f0 | local_270) - uVar1;
  piVar5[3] = ((uStack_1ec | uStack_26c) - ((uStack_26c ^ uStack_1ec) >> 1 & 0x7fff7fff)) -
              (uint)((local_1f0 | local_270) < uVar1);
  uVar4 = (local_268 ^ local_1e8) >> 1 & 0x7fff7fff;
  uVar1 = (local_260 ^ local_1e0) >> 1 & 0x7fff7fff;
  uVar2 = (local_258 ^ local_1d8) >> 1 & 0x7fff7fff;
  *param_1 = (local_268 | local_1e8) - uVar4;
  param_1[1] = ((uStack_264 | uStack_1e4) - ((uStack_264 ^ uStack_1e4) >> 1 & 0x7fff7fff)) -
               (uint)((local_268 | local_1e8) < uVar4);
  param_1[2] = (local_260 | local_1e0) - uVar1;
  param_1[3] = ((uStack_25c | uStack_1dc) - ((uStack_25c ^ uStack_1dc) >> 1 & 0x7fff7fff)) -
               (uint)((local_260 | local_1e0) < uVar1);
  uVar1 = (local_250 ^ local_1d0) >> 1 & 0x7fff7fff;
  *piVar3 = (local_258 | local_1d8) - uVar2;
  piVar3[1] = ((uStack_254 | uStack_1d4) - ((uStack_254 ^ uStack_1d4) >> 1 & 0x7fff7fff)) -
              (uint)((local_258 | local_1d8) < uVar2);
  piVar3[2] = (local_1d0 | local_250) - uVar1;
  piVar3[3] = ((uStack_1cc | uStack_24c) - ((uStack_24c ^ uStack_1cc) >> 1 & 0x7fff7fff)) -
              (uint)((local_1d0 | local_250) < uVar1);
  return;
}
