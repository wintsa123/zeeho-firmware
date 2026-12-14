// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c370、FUN_00063450、FUN_00063600、memset、FUN_000636c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000570f0
// 地址：0x570f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000570f0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;

  param_1[0x3629] = param_2;
  if (param_2 == 8000) {
    param_1[0x362c] = 0x3f19999a;
    param_1[0x362d] = 0x360637bd;
    param_1[0x362a] = 1;
  }
  else {
    param_1[0x362c] = 0x3f000000;
    param_1[0x362d] = 0x35c9539c;
    param_1[0x362a] = param_2 / 16000;
  }
  FUN_0007c370(param_1[6]);
  FUN_0007c370(param_1[7]);
  FUN_0007c370(param_1[8]);
  FUN_0007c370(param_1[10]);
  FUN_0007c370(param_1[9]);
  FUN_0007c370(param_1[0xb]);
  FUN_0007c370(param_1[0x3625]);
  FUN_0007c370(param_1[0x3626]);
  param_1[0x3627] = 0;
  iVar1 = FUN_00063450(param_1[0x36f7]);
  if ((iVar1 != 0) || (iVar1 = FUN_00063600(param_1[0x36f8]), iVar1 != 0)) {
    return 0xffffffff;
  }
  param_1[0x36f6] = 0;
  param_1[0x3674] = 0;
  memset(param_1 + 0x3675,0,500);
  param_1[0x36f3] = 0xffffffff;
  param_1[0x36f4] = 0xffffffff;
  param_1[0x36f2] = 0;
  param_1[0x36f5] = 0xbf800000;
  param_1[0x36fa] = 0xfffffffe;
  param_1[0x36fc] = 5;
  param_1[0x36f9] = 0;
  puVar4 = param_1 + 0x2cf;
  param_1[0x36fb] = 0;
  param_1[0x36fd] = 0x3c23d70a;
  param_1[0x3701] = 0xc;
  FUN_000636c4(param_1[0x36f8],6);
  FUN_000636fc(param_1[0x36f8],1);
  param_1[0x35e0] = 1;
  param_1[0x36fe] = 0;
  if ((uint)param_1[0x362a] < 2) {
    iVar1 = (int)(short)((short)param_1[0x3629] / 8000);
  }
  else {
    iVar1 = 2;
  }
  param_1[0x3628] = iVar1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  memset(param_1 + 0xc,0,0x200);
  memset(param_1 + 0x8c,0,0x200);
  memset(param_1 + 0x10c,0,0x200);
  memset(param_1 + 0x18c,0,0x200);
  memset(param_1 + 0x20c,0,0x104);
  memset(param_1 + 0x24d,0,0x104);
  memset(puVar4,0,0x104);
  param_1[0x310] = puVar4;
  param_1[0x362e] = 0;
  puVar2 = param_1 + 0x28e;
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = 0x49742400;
    puVar2 = puVar3;
  } while (puVar3 != puVar4);
  param_1[0x3624] = 0;
  memset(param_1 + 0x311,0,0x4100);
  memset(param_1 + 0x1351,0,0x4100);
  memset(param_1 + 0x2391,0,0x208);
  memset(param_1 + 0x2413,0,0x208);
  memset(param_1 + 0x2495,0,0x4100);
  memset(param_1 + 0x3557,0,0x104);
  puVar4 = param_1 + 0x3516;
  do {
    puVar2 = puVar4 + 1;
    *puVar4 = 0x3f800000;
    puVar4 = puVar2;
  } while (puVar2 != param_1 + 0x3557);
  puVar4 = param_1 + 0x34d5;
  do {
    puVar2 = puVar4 + 1;
    *puVar4 = 0x3f800000;
    puVar4 = puVar2;
  } while (param_1 + 0x3516 != puVar2);
  memset(param_1 + 0x3598,0,0x104);
  memset(param_1 + 0x35e1,0,0x100);
  param_1[0x35d9] = 0x3f800000;
  param_1[0x35da] = 0x3f800000;
  param_1[0x35db] = 0x3f800000;
  param_1[0x35dc] = 0;
  param_1[0x35dd] = 0;
  param_1[0x35de] = 0x40000000;
  param_1[0x35df] = 0x40000000;
  param_1[0x3621] = 0;
  *(undefined2 *)(param_1 + 0x3622) = 0;
  *(undefined2 *)((int)param_1 + 0xd88a) = 0;
  *(undefined2 *)(param_1 + 0x3623) = 0;
  param_1[0x362b] = 0x309;
  param_1[5] = 0;
  param_1[0x3702] = 0;
  param_1[0x364b] = 0;
  param_1[0x364c] = 0;
  param_1[0x3635] = 0;
  param_1[0x3631] = 0;
  param_1[0x3632] = 0;
  param_1[0x362f] = 0;
  param_1[0x3634] = 0x5bb1a2bc;
  param_1[0x3633] = 0;
  param_1[0x3630] = 0;
  param_1[0x363c] = 0;
  param_1[0x3638] = 0;
  param_1[0x363b] = 0x5bb1a2bc;
  param_1[0x3639] = 0;
  param_1[0x3636] = 0;
  param_1[0x363a] = 0;
  param_1[0x3637] = 0;
  param_1[0x3643] = 0;
  param_1[0x363f] = 0;
  param_1[0x3642] = 0x5bb1a2bc;
  param_1[0x3640] = 0;
  param_1[0x363d] = 0;
  param_1[0x3641] = 0;
  param_1[0x363e] = 0;
  param_1[0x3649] = 0x5bb1a2bc;
  param_1[0x364a] = 0;
  param_1[0x3646] = 0;
  param_1[0x3647] = 0;
  param_1[0x3644] = 0;
  param_1[0x3648] = 0;
  param_1[0x3645] = 0;
  param_1[0x3651] = 0;
  param_1[0x3652] = 0;
  param_1[0x364d] = 0xc2c80000;
  param_1[0x364e] = 0xc2c80000;
  param_1[0x3650] = 0xc2c80000;
  param_1[0x3653] = 0xc2c80000;
  param_1[0x364f] = 0x42c80000;
  param_1[0x3654] = 0;
  param_1[0x3655] = 0;
  param_1[0x3656] = 0xc2c80000;
  param_1[0x3657] = 0xc2c80000;
  param_1[0x3659] = 0xc2c80000;
  param_1[0x3658] = 0x42c80000;
  param_1[0x365a] = 0;
  param_1[0x365b] = 0;
  param_1[0x365c] = 0xc2c80000;
  param_1[0x365d] = 0;
  param_1[0x365e] = 0;
  param_1[0x365f] = 0xc2c80000;
  param_1[0x3660] = 0xc2c80000;
  param_1[0x3662] = 0xc2c80000;
  param_1[0x3661] = 0x42c80000;
  param_1[0x3663] = 0;
  param_1[0x3664] = 0;
  param_1[0x3665] = 0xc2c80000;
  param_1[0x3666] = 0;
  param_1[0x3667] = 0;
  param_1[0x366a] = 0x42c80000;
  param_1[0x3668] = 0xc2c80000;
  param_1[0x3669] = 0xc2c80000;
  param_1[0x366b] = 0xc2c80000;
  param_1[0x366c] = 0;
  param_1[0x366d] = 0;
  param_1[0x366e] = 0xc2c80000;
  param_1[0x366f] = 0;
  param_1[0x3670] = 0;
  return 0;
}
