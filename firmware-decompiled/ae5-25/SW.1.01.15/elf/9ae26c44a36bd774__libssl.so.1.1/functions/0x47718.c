// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024210、FUN_00024214、FUN_00046c50、FUN_00046d2c、FUN_00024178，使用字符串 "ssl/statem/statem_dtls.c"，并访问全局量 LAB_0004791e，根据条件分支处理。
// 名称：FUN_00047718
// 地址：0x47718
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00047718(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int local_174;
  size_t local_170;
  uint local_16c [2];
  undefined2 local_164;
  ushort local_162;
  char local_160;
  char local_15f;
  char local_15e;
  char local_15d;
  char local_154 [4];
  uint local_150;
  ushort local_14c [2];
  int local_148 [5];
  char acStack_134 [12];
  undefined1 auStack_128 [260];

  iVar11 = param_1[0x20];
  *param_2 = 0;
  do {
    while (iVar11 = FUN_00024210(*(undefined4 *)(iVar11 + 0x110)), iVar11 != 0) {
      iVar8 = *(int *)(iVar11 + 8);
      iVar4 = param_1[0x20];
      if (*(ushort *)(iVar4 + 0x10c) <= *(ushort *)(iVar8 + 8)) {
        if (*(int *)(iVar8 + 0x30) == 0 && *(ushort *)(iVar8 + 8) == *(ushort *)(iVar4 + 0x10c)) {
          uVar10 = *(uint *)(iVar8 + 0x10);
          FUN_00024214(*(undefined4 *)(iVar4 + 0x110));
          iVar4 = FUN_00046c50(param_1,iVar8);
          if (iVar4 == 0) {
            FUN_00046d2c(iVar8);
            FUN_00024178(iVar11);
            param_1[0x1d] = 0;
            return 0;
          }
          if (*(size_t *)(iVar8 + 0x10) != 0) {
            memcpy((void *)(*(int *)(param_1[0x1b] + 4) + *(int *)(iVar8 + 0xc) + 0xc),
                   *(void **)(iVar8 + 0x2c),*(size_t *)(iVar8 + 0x10));
          }
          FUN_00046d2c(iVar8);
          FUN_00024178(iVar11);
          param_1[0x1d] = uVar10;
          *param_3 = uVar10;
          return 1;
        }
        break;
      }
      FUN_00024214(*(undefined4 *)(iVar4 + 0x110));
      FUN_00046d2c(iVar8);
      FUN_00024178(iVar11);
      iVar11 = param_1[0x20];
    }
    iVar11 = (**(code **)(param_1[1] + 0x38))(param_1,0x16,&local_174,&local_160,0xc,0,&local_170);
    if (iVar11 < 1) {
LAB_0004791e:
      param_1[5] = 3;
      *param_3 = 0;
      return 0;
    }
    if (local_174 == 0x14) {
      if (local_160 == '\x01') {
        memcpy(*(void **)(param_1[0x1b] + 4),&local_160,local_170);
        iVar11 = param_1[0x1f];
        iVar4 = *(int *)(param_1[0x1b] + 4);
        uVar10 = local_170 - 1;
        param_1[0x1d] = uVar10;
        param_1[0x1c] = iVar4 + 1;
        *(uint *)(iVar11 + 0x208) = uVar10;
        *(undefined4 *)(iVar11 + 0x20c) = 0x101;
        *param_3 = uVar10;
        return 1;
      }
      uVar5 = 0x302;
      uVar6 = 0x67;
      goto LAB_000478d6;
    }
    if (local_170 != 0xc) {
      uVar5 = 0x313;
      goto LAB_000478d4;
    }
    FUN_000476c0(&local_160,local_154);
    iVar8 = local_148[1];
    iVar4 = local_148[0];
    uVar10 = local_150;
    uVar3 = FUN_00027264(param_1 + 0x18e);
    if (uVar3 < (uint)iVar8) {
      uVar5 = 0x324;
LAB_00047950:
      FUN_00042048(param_1,0x2f,0x172,0x10f,"ssl/statem/statem_dtls.c",uVar5);
      goto LAB_000478e6;
    }
    iVar11 = param_1[0x20];
    if (local_14c[0] != *(ushort *)(iVar11 + 0x10c)) {
      if (local_150 < (uint)(local_148[0] + local_148[1])) goto LAB_00047974;
      local_16c[1] = 0;
      local_164 = 0;
      local_162 = local_14c[0] << 8 | local_14c[0] >> 8;
      iVar11 = FUN_00024220(*(undefined4 *)(iVar11 + 0x110),local_16c + 1);
      if ((iVar11 != 0) && (local_148[1] == local_150)) {
LAB_000479c0:
        if (local_148[1] == 0) goto LAB_00047b1a;
        uVar10 = local_148[1];
        break;
      }
      uVar10 = (uint)*(ushort *)(param_1[0x20] + 0x10c);
      if ((local_14c[0] <= uVar10) || (uVar10 + 10 < (uint)local_14c[0])) {
        iVar11 = 0;
        goto LAB_000479c0;
      }
      if ((uVar10 == 0) && (local_154[0] == '\x14')) {
        iVar11 = 0;
        goto LAB_000479c0;
      }
      if (local_148[1] != local_150) {
        uVar5 = FUN_00046d70(param_1,local_154);
        goto LAB_0004797e;
      }
      uVar10 = param_1[0x13e];
      if (uVar10 < 0x454c) {
        uVar10 = 0x454c;
      }
      if (((uint)local_148[1] <= uVar10) &&
         (puVar9 = (undefined4 *)FUN_00046b90(local_148[1],0), puVar9 != (undefined4 *)0x0)) {
        pcVar1 = local_154;
        puVar2 = puVar9;
        do {
          puVar13 = puVar2;
          pcVar12 = pcVar1;
          uVar5 = *(undefined4 *)(pcVar12 + 4);
          uVar6 = *(undefined4 *)(pcVar12 + 8);
          uVar7 = *(undefined4 *)(pcVar12 + 0xc);
          *puVar13 = *(undefined4 *)pcVar12;
          puVar13[1] = uVar5;
          puVar13[2] = uVar6;
          puVar13[3] = uVar7;
          pcVar1 = pcVar12 + 0x10;
          puVar2 = puVar13 + 4;
        } while (pcVar12 + 0x10 != acStack_134);
        uVar5 = *(undefined4 *)(pcVar12 + 0x14);
        uVar6 = *(undefined4 *)(pcVar12 + 0x18);
        puVar13[4] = *(undefined4 *)(pcVar12 + 0x10);
        puVar13[5] = uVar5;
        puVar13[6] = uVar6;
        if (((local_148[1] == 0) ||
            ((iVar11 = (**(code **)(param_1[1] + 0x38))
                                 (param_1,0x16,0,puVar9[0xb],local_148[1],0,local_16c), 0 < iVar11
             && (local_148[1] == local_16c[0])))) &&
           ((iVar11 = FUN_00024130(local_16c + 1,puVar9), iVar11 != 0 &&
            (iVar11 = FUN_000241d0(*(undefined4 *)(param_1[0x20] + 0x110),iVar11), iVar11 != 0))))
        goto LAB_00047b1a;
        goto LAB_00047976;
      }
      goto LAB_00047974;
    }
    if (iVar8 != 0 && (uint)iVar8 < uVar10) {
      uVar5 = FUN_00046d70(param_1,local_154);
      *param_2 = uVar5;
      return 0;
    }
    if ((((param_1[7] != 0) || (*(int *)(iVar11 + 0x158) != 0)) || (param_1[0x10] == 1)) ||
       (local_160 != '\0')) {
      iVar11 = FUN_00046c50(param_1,local_154);
      if (iVar11 != 0) {
        if (iVar8 == 0) {
LAB_0004790e:
          param_1[0x1d] = iVar8;
          *param_3 = iVar8;
          return 1;
        }
        iVar11 = (**(code **)(param_1[1] + 0x38))
                           (param_1,0x16,0,*(int *)(param_1[0x1b] + 4) + iVar4 + 0xc,iVar8,0,
                            &local_170);
        if (iVar11 < 1) goto LAB_0004791e;
        if (iVar8 == local_170) goto LAB_0004790e;
        uVar5 = 0x371;
        goto LAB_00047950;
      }
      goto LAB_000478e6;
    }
    if ((local_15f != '\0' || local_15e != '\0') || local_15d != '\0') {
      uVar5 = 0x34c;
LAB_000478d4:
      uVar6 = 0xf4;
LAB_000478d6:
      FUN_00042048(param_1,10,0x172,uVar6,"ssl/statem/statem_dtls.c",uVar5);
LAB_000478e6:
      param_1[0x1d] = 0;
      *param_3 = 0;
      return 0;
    }
    if ((code *)param_1[0x21] != (code *)0x0) {
      (*(code *)param_1[0x21])(0,*param_1,0x16,&local_160,0xc,param_1,param_1[0x22]);
      iVar11 = param_1[0x20];
    }
    param_1[0x1d] = 0;
  } while( true );
LAB_000479da:
  uVar3 = uVar10;
  if (0xff < uVar10) {
    uVar3 = 0x100;
  }
  iVar4 = (**(code **)(param_1[1] + 0x38))(param_1,0x16,0,auStack_128,uVar3,0,local_16c);
  if (iVar4 < 1) {
    if (iVar11 == 0) {
LAB_00047974:
      puVar9 = (undefined4 *)0x0;
LAB_00047976:
      FUN_00046d2c(puVar9);
    }
    uVar5 = 0;
    goto LAB_0004797e;
  }
  uVar10 = uVar10 - local_16c[0];
  if (uVar10 == 0) {
LAB_00047b1a:
    uVar5 = 0xfffffffd;
LAB_0004797e:
    *param_2 = uVar5;
    return 0;
  }
  goto LAB_000479da;
}
