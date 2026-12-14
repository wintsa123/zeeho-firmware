// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001ad868、memcpy、FUN_001a9058、FUN_001a911c、CARRY4，操作全局量 LAB_001a61c8、LAB_001a5548_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a6174
// 地址：0x1a6174
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a6174(undefined4 *param_1,int *param_2,uint *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  void *__src;
  int iVar9;
  int iVar10;
  uint local_2c [2];

  iVar7 = *param_2;
  iVar2 = *(int *)(iVar7 + 0x128);
  piVar6 = (int *)*param_1;
  __src = (void *)*piVar6;
  iVar9 = param_2[param_5 + 0x69];
  uVar8 = piVar6[2];
  uVar4 = uVar8;
  if (((*(int *)(param_2[0x9c] + 0x44) << 0x1f < 0) || (param_2[0x3c] == 2)) &&
     (param_2[0x61] != 0x14)) {
    iVar1 = FUN_001ad868(iVar7);
    if (iVar1 != 0) goto LAB_001a61c8;
    if (0x3fff < uVar8) {
      uVar4 = 0x4000;
    }
    memcpy(*(void **)(iVar7 + 0xbd4),__src,uVar4);
    __src = *(void **)(iVar7 + 0xbd4);
  }
  iVar1 = FUN_001a9058(param_2,iVar9,__src,uVar4,local_2c);
  if (iVar1 == 0) {
    uVar4 = uVar8 - param_4;
    if (local_2c[0] <= uVar8 - param_4) {
      uVar4 = local_2c[0];
    }
    uVar3 = local_2c[0] - uVar4;
    if (((int)((uint)*(byte *)(iVar7 + 0xa6f) << 0x1e) < 0) &&
       (FUN_001a911c(iVar7,2,__src,uVar4), uVar3 != 0)) {
      FUN_001a911c(iVar7,4,(int)__src + uVar4,uVar3);
    }
    uVar4 = *param_3;
    *param_3 = uVar4 + local_2c[0];
    param_3[1] = param_3[1] + ((int)local_2c[0] >> 0x1f) + (uint)CARRY4(uVar4,local_2c[0]);
    if (iVar2 == 0) {
      if (local_2c[0] != uVar8) {
        return 0x37;
      }
    }
    else {
      iVar9 = *(uint *)(iVar7 + 0xa0) + uVar3;
      iVar10 = *(int *)(iVar7 + 0xa4) + (uint)CARRY4(*(uint *)(iVar7 + 0xa0),uVar3);
      *(int *)(iVar7 + 0xa0) = iVar9;
      *(int *)(iVar7 + 0xa4) = iVar10;
      FUN_001a31c0(iVar7,uVar3,iVar9,iVar10);
      if (local_2c[0] != uVar8) {
        iVar9 = *piVar6;
        uVar5 = *(undefined4 *)(iVar7 + 0xe28);
        *(undefined4 *)(iVar2 + 0x188) = *(undefined4 *)(iVar7 + 0xe24);
        *(undefined4 *)(iVar2 + 400) = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 *)(iVar2 + 0x18c) = uVar5;
        *(undefined4 *)(iVar2 + 0x198) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar2 + 0x19c) = *(undefined4 *)(iVar2 + 0xc);
        *(int **)(iVar7 + 0xe28) = param_2;
        *(undefined1 **)(iVar7 + 0xe24) = &LAB_001a5548_1;
        *(uint *)(iVar2 + 8) = uVar8 - local_2c[0];
        *(uint *)(iVar2 + 0x10) = local_2c[0] + iVar9;
        *(int **)(iVar2 + 0x1a4) = piVar6;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x1a0) = 1;
        return 0;
      }
      *(undefined4 *)(iVar2 + 0x1a0) = 2;
    }
  }
LAB_001a61c8:
  (*DAT_003624e0)(*piVar6);
  (*DAT_003624e0)(piVar6);
  return iVar1;
}
