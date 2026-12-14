// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001cf34、FUN_00023c6c、FUN_00023c74、SBORROW4、FUN_000495e0，操作全局量 LAB_0002d378_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e1c0
// 地址：0x2e1c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002e1c0(undefined4 *param_1,int param_2,int param_3,uint *param_4,uint param_5,int param_6,
                undefined4 param_7)

{
  undefined4 uVar1;
  void *__src;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint local_2c [2];

  iVar8 = *(int *)(param_2 + 0xc);
  uVar1 = FUN_0001cf34(param_2,param_7);
  __src = (void *)FUN_00023c6c(param_1);
  uVar2 = FUN_00023c74(param_1);
  uVar9 = uVar2;
  if (((*(int *)(*(int *)(iVar8 + 0x1b4) + 0x4c) << 0x1f < 0) || (*(byte *)(iVar8 + 0xa0) - 2 < 2))
     && (*(char *)(iVar8 + 0x315) != '\x14')) {
    uVar4 = *(uint *)(param_2 + 0x1e8);
    iVar12 = *(int *)(param_2 + 0x1ec);
    iVar8 = 0;
    if ((uVar4 != 0 || iVar12 != 0) &&
        (int)((iVar12 - param_6) - (uint)(uVar4 < param_5)) < 0 !=
        (SBORROW4(iVar12,param_6) != SBORROW4(iVar12 - param_6,(uint)(uVar4 < param_5)))) {
      iVar8 = (param_6 - iVar12) - (uint)(param_5 < uVar4);
      uVar9 = uVar2 - (param_5 - uVar4);
    }
    iVar8 = FUN_000495e0(param_2,iVar8);
    if (iVar8 != 0) {
      FUN_00023bac(param_1);
      return iVar8;
    }
    if (*(uint *)(param_2 + 0x474) <= uVar9) {
      uVar9 = *(uint *)(param_2 + 0x474);
    }
    memcpy(*(void **)(param_2 + 0x7dc),__src,uVar9);
    __src = *(void **)(param_2 + 0x7dc);
  }
  else {
    uVar4 = *(uint *)(param_2 + 0x1e8);
    iVar8 = *(int *)(param_2 + 0x1ec);
    if ((uVar4 != 0 || iVar8 != 0) &&
        (int)((iVar8 - param_6) - (uint)(uVar4 < param_5)) < 0 !=
        (SBORROW4(iVar8,param_6) != SBORROW4(iVar8 - param_6,(uint)(uVar4 < param_5)))) {
      uVar9 = uVar2 - (param_5 - uVar4);
    }
  }
  iVar8 = FUN_00040090(param_2,uVar1,__src,uVar9,local_2c);
  if (iVar8 == 0) {
    param_5 = uVar2 - param_5;
    uVar9 = param_5;
    if (local_2c[0] <= param_5) {
      uVar9 = local_2c[0];
    }
    uVar4 = local_2c[0] - uVar9;
    FUN_00020d40(param_2,2,__src,uVar9);
    if (uVar4 != 0) {
      FUN_00020d40(param_2,4,(int)__src + uVar9,uVar4);
    }
    uVar5 = *param_4;
    *param_4 = uVar5 + local_2c[0];
    param_4[1] = param_4[1] + ((int)local_2c[0] >> 0x1f) + (uint)CARRY4(uVar5,local_2c[0]);
    if (param_3 == 0) {
      if (local_2c[0] != uVar2) {
        return 0x37;
      }
    }
    else {
      uVar5 = *(uint *)(param_2 + 0x98);
      *(uint *)(param_2 + 0x98) = uVar5 + uVar4;
      *(uint *)(param_2 + 0x9c) = *(int *)(param_2 + 0x9c) + (uint)CARRY4(uVar5,uVar4);
      FUN_0003e644(param_2);
      if (local_2c[0] != uVar2) {
        iVar12 = uVar2 - local_2c[0];
        iVar8 = FUN_00023c6c(param_1);
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar6 = param_1[2];
        uVar7 = param_1[3];
        uVar11 = *(undefined4 *)(param_2 + 0xacc);
        uVar10 = *(undefined4 *)(param_2 + 0xac8);
        *(undefined8 *)(param_3 + 0x198) = *(undefined8 *)(param_3 + 8);
        *(int *)(param_3 + 0x1a0) = param_2;
        *(undefined4 *)(param_3 + 0x188) = uVar10;
        *(undefined4 *)(param_3 + 0x18c) = uVar11;
        *(undefined4 *)(param_3 + 400) = *(undefined4 *)(param_3 + 0x10);
        *(undefined1 **)(param_2 + 0xac8) = &LAB_0002d378_1;
        *(int *)(param_2 + 0xacc) = param_3;
        *(int *)(param_3 + 8) = iVar12;
        *(uint *)(param_3 + 0x10) = local_2c[0] + iVar8;
        *(undefined4 *)(param_3 + 0xc) = 0;
        *(uint *)(param_2 + 0xb0) = param_5 - uVar9;
        *(undefined4 *)(param_2 + 0xb4) = 0;
        *(undefined4 *)(param_3 + 0x1b4) = uVar1;
        *(undefined4 *)(param_3 + 0x1b8) = uVar3;
        *(undefined4 *)(param_3 + 0x1bc) = uVar6;
        *(undefined4 *)(param_3 + 0x1c0) = uVar7;
        *(undefined4 *)(param_3 + 0x1a8) = 1;
        return 0;
      }
      *(undefined4 *)(param_3 + 0x1a8) = 2;
    }
  }
  FUN_00023bac(param_1);
  *(undefined8 *)(param_2 + 0xb0) = 0;
  return iVar8;
}
