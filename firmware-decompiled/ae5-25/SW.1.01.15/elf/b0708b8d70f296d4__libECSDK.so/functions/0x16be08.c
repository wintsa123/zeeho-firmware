// 功能：实现 mDNS_Init：初始化、分配或创建对象并建立所需关联；调用 mDNSPlatformTimeInit、mDNSRandom、mDNSPlatformRawTime、FUN_00159fec、mDNSPlatformInit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mDNS_Init
// 地址：0x16be08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_Init(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;

  if (param_3 == 0) {
    param_4 = 0;
  }
  *param_1 = param_2;
  param_1[5] = 1;
  param_1[3] = param_5;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[0x3a] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  param_1[7] = 0;
  param_1[9] = param_6;
  param_1[10] = param_7;
  *(undefined1 *)(param_1 + 0x1f18) = 0;
  iVar1 = mDNSPlatformTimeInit();
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar2 = mDNSRandom(0xffffffff);
  param_1[0x36] = uVar2;
  iVar3 = mDNSPlatformRawTime();
  param_1[0x37] = 0;
  iVar3 = iVar3 + param_1[0x36];
  param_1[0x42] = 0;
  iVar6 = iVar3 + 0x78000000;
  param_1[0x45] = 0;
  param_1[0x41] = iVar6;
  param_1[0x4b] = iVar6;
  param_1[0x38] = iVar3;
  param_1[0x39] = iVar3;
  param_1[0x3b] = iVar3;
  param_1[0x3c] = iVar6;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x3d] = iVar6;
  param_1[0x3e] = iVar6;
  param_1[0x3f] = iVar6;
  param_1[0x40] = iVar6;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  iVar1 = mDNSPlatformOneSecond;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  iVar1 = iVar3 + iVar1 * 0x3c;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  param_1[0x47] = iVar1;
  param_1[0x55] = 10;
  param_1[0x56] = 0;
  piVar4 = param_1 + 0x56;
  piVar7 = param_1 + 0x249;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = 0;
    piVar7 = piVar7 + 1;
    *piVar7 = iVar6;
  } while (piVar4 != param_1 + 0x249);
  if (param_3 != 0 && param_4 != 0) {
    FUN_00159fec(param_1 + 0x52,param_1 + 0x56,param_3,param_4);
  }
  puVar5 = param_1 + 0x441;
  param_1[0x441] = 0;
  do {
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
  } while (param_1 + 0x634 != puVar5);
  *(undefined1 *)(param_1 + 0x645) = 0;
  *(undefined1 *)(param_1 + 0x635) = 0;
  *(undefined1 *)(param_1 + 0x655) = 0;
  *(undefined1 *)(param_1 + 0x695) = 0;
  *(undefined1 *)(param_1 + 0x6d5) = 0;
  param_1[0x7f0] = 0;
  param_1[0x7f1] = 0;
  param_1[0x7f2] = 0;
  param_1[0x7f4] = 0;
  param_1[0x7f3] = 0;
  param_1[0x7f5] = 0;
  param_1[0x7f6] = 0;
  param_1[0x7f7] = 0;
  param_1[0x7f8] = 0;
  param_1[0x7f9] = iVar6;
  param_1[0x7fa] = iVar6;
  param_1[0x7fb] = 0;
  param_1[0x7fd] = 0;
  param_1[0x7fe] = 0;
  param_1[0x7ff] = 0;
  param_1[0x800] = 0;
  param_1[0x801] = 0;
  param_1[0x802] = 0;
  param_1[0x803] = 0;
  param_1[0x804] = 0;
  param_1[0x805] = 0;
  param_1[0x806] = 0;
  param_1[0x807] = 0;
  param_1[0x808] = 0;
  param_1[0x809] = 0;
  param_1[0x80a] = 0;
  param_1[0x80b] = 0;
  param_1[0x80c] = 0;
  param_1[0x811] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x93f) = 0;
  *(undefined1 *)(param_1 + 0x97f) = 0;
  param_1[0x9bf] = 0;
  *(undefined1 *)(param_1 + 0x9c0) = 0;
  param_1[0x9c4] = 0;
  *(undefined1 *)(param_1 + 0x9cd) = 0;
  param_1[0x9dd] = 0;
  param_1[0x9de] = 1;
  param_1[0x9ee] = 0;
  param_1[0x9ef] = 0;
  param_1[0x9f0] = 0;
  param_1[0x9f1] = iVar6;
  param_1[0x9f3] = 0;
  param_1[0x9f4] = 0;
  param_1[0x9f2] = 0;
  param_1[0x9f5] = iVar3;
  *(undefined2 *)(param_1 + 0x9f6) = 0;
  param_1[0xa1a] = 0;
  *(undefined2 *)(param_1 + 0xa1d) = 0;
  *(undefined2 *)((int)param_1 + 0x2876) = 0;
  param_1[0xa1b] = 0;
  param_1[0xa1c] = 0;
  param_1[0xa1e] = 0;
  param_1[0xa1f] = 0;
  param_1[0xa20] = 0;
  param_1[0xa21] = 0;
  param_1[0xa22] = 0;
  param_1[0xa23] = 0;
  *(undefined1 *)(param_1 + 0xa24) = 0;
  param_1[0xa25] = 0;
  param_1[0xa26] = 0;
  param_1[0xd99] = 0;
  param_1[0xd9a] = 0;
  iVar1 = mDNSPlatformInit(param_1);
  uDNS_SetupDNSConfig(param_1);
  return iVar1;
}
