// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031684、FUN_00031a2c、FUN_00030fde、FUN_0001c1c4、FUN_0001bdcc，操作全局量 DAT_00041dcf，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c630
// 地址：0x1c630
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001c630(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [256];

  if (*(char *)(param_2 + 0x1dc) == '\0') {
    iVar3 = param_2[0x1d3] + 10;
  }
  else {
    iVar3 = 0;
  }
  puVar2 = (undefined4 *)param_2[3];
  FUN_00031684(param_2[0x1d2],&local_2a0,auStack_220,auStack_120);
  if (param_3 == (undefined4 *)0x0) {
    local_260 = local_2a0;
    uStack_25c = uStack_29c;
    uStack_258 = uStack_298;
    uStack_254 = uStack_294;
    local_250 = local_290;
    uStack_24c = uStack_28c;
    uStack_248 = uStack_288;
    uStack_244 = uStack_284;
    local_240 = local_280;
    uStack_23c = uStack_27c;
    uStack_238 = uStack_278;
    uStack_234 = uStack_274;
    param_3 = &local_260;
    local_230 = local_270;
    uStack_22c = uStack_26c;
    uStack_228 = uStack_268;
    uStack_224 = uStack_264;
    FUN_00031a2c(&local_260,1);
  }
  FUN_00030fde(auStack_120,&DAT_00041dcf);
  iVar3 = FUN_0001c1c4(param_1,param_2,param_3,auStack_220,auStack_120,iVar3,
                       *(undefined2 *)(param_2[0x1d3] + 8),param_2[0x2b4] + 4,
                       *(undefined2 *)(param_2 + 0x2af),param_2[5],param_2[4],param_2[0xf0],*param_2
                       ,param_2[1],param_2[7]);
  while ((iVar3 == 0 && (puVar2 != (undefined4 *)0x0))) {
    puVar1 = (undefined4 *)*puVar2;
    iVar3 = FUN_0001bdcc(param_1,param_2,puVar2,puVar2[0xb],puVar2[5],0);
    puVar2 = puVar1;
  }
  return;
}
