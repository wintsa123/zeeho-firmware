// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048f84、static_cast<T>、FUN_00072600、FUN_00072144、std::__throw_bad_alloc，使用字符串 "a % b == static_cast<T>(0)"，并访问全局量 LAB_00061e64，根据条件分支处理。
// 名称：FUN_00061dd0
// 地址：0x61dd0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00061dd0(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint in_fpscr;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  void *local_108;
  void *local_104;
  undefined1 auStack_100 [180];
  int local_4c;

  local_108 = (void *)0x0;
  local_104 = (void *)(param_2 % 3);
  local_4c = __stack_chk_guard;
  if ((local_104 != (void *)0x0) &&
     (iVar8 = FUN_00048f84(&local_104,&local_108,"a % b == static_cast<T>(0)"), iVar8 != 0)) {
    FUN_00072600(auStack_100,"/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/base/checks.h",0xdf);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_100);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_2 = param_2 / 3;
  if (param_2 == 0) {
    param_1[2] = 0;
    param_1[1] = 0;
    param_1[3] = 0;
    puVar4 = (undefined4 *)0x0;
LAB_00061e64:
    param_1[5] = puVar4;
  }
  else {
    if (0x3fffffff < param_2) {
LAB_000621c8:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar4 = (undefined4 *)(param_2 * 4);
    puVar2 = operator_new((uint)puVar4);
    *param_1 = puVar2;
    param_1[2] = puVar2 + param_2;
    puVar10 = puVar2;
    uVar3 = param_2;
    do {
      uVar3 = uVar3 - 1;
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    } while (uVar3 != 0);
    uVar3 = (int)puVar4 >> 2;
    param_1[1] = puVar2 + param_2;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    if (uVar3 == 0) goto LAB_00061e64;
    if (0x3fffffff < uVar3) goto LAB_000621c8;
    puVar10 = operator_new((uint)puVar4);
    puVar4 = puVar10 + param_2;
    param_1[5] = puVar4;
    param_1[3] = puVar10;
    do {
      uVar3 = uVar3 - 1;
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    } while (uVar3 != 0);
  }
  iVar9 = 0;
  iVar8 = 0;
  param_1[4] = puVar4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  do {
    iVar6 = 0;
    do {
      pvVar1 = operator_new(0x20);
      FUN_0007fb3c(pvVar1,&DAT_0009410c + iVar9 + iVar6,4,4,iVar8);
      puVar4 = (undefined4 *)param_1[7];
      local_108 = pvVar1;
      if (puVar4 == (undefined4 *)param_1[8]) {
        FUN_00061ce8(param_1 + 6,&local_108);
      }
      else {
        iVar5 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = pvVar1;
          iVar5 = param_1[7];
        }
        param_1[7] = iVar5 + 4;
      }
      pvVar1 = operator_new(0x20);
      FUN_0007fb3c(pvVar1,&DAT_0009410c + iVar9 + iVar6,4,4,iVar8);
      puVar4 = (undefined4 *)param_1[10];
      local_104 = pvVar1;
      if (puVar4 == (undefined4 *)param_1[0xb]) {
        FUN_00061ce8(param_1 + 9,&local_104);
      }
      else {
        iVar5 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = pvVar1;
          iVar5 = param_1[10];
        }
        param_1[10] = iVar5 + 4;
      }
      iVar6 = iVar6 + 0x10;
    } while (iVar6 != 0x30);
    iVar8 = iVar8 + 1;
    iVar9 = iVar9 + 0x30;
  } while (iVar8 != 4);
  iVar9 = param_1[0xc];
  puVar4 = (undefined4 *)param_1[0xd];
  iVar8 = (int)puVar4 - iVar9 >> 2;
  uVar3 = iVar8 * -0x55555555;
  if (uVar3 < 0xc) {
    FUN_00061ac0(param_1 + 0xc,iVar8 * 0x55555555 + 0xc);
    puVar10 = (undefined4 *)param_1[0xd];
    iVar9 = param_1[0xc];
LAB_000620d4:
    if (((int)puVar10 - iVar9 >> 2) * -0x55555555 == 0) goto LAB_0006204c;
  }
  else if (uVar3 != 0xc) {
    puVar10 = (undefined4 *)(iVar9 + 0x90);
    if (puVar4 != puVar10) {
      puVar2 = puVar10;
      do {
        if ((void *)*puVar2 != (void *)0x0) {
          operator_delete((void *)*puVar2);
        }
        puVar2 = puVar2 + 3;
      } while (puVar4 != puVar2);
      iVar9 = param_1[0xc];
    }
    param_1[0xd] = puVar10;
    goto LAB_000620d4;
  }
  iVar8 = 0;
  uVar3 = 0;
  do {
    iVar6 = iVar9 + iVar8;
    uVar7 = *(int *)(iVar6 + 4) - *(int *)(iVar9 + iVar8) >> 2;
    if (uVar7 < 3) {
      FUN_0004f71c(iVar6,3 - uVar7);
    }
    else if (uVar7 != 3) {
      *(int *)(iVar6 + 4) = *(int *)(iVar9 + iVar8) + 0xc;
    }
    iVar9 = param_1[0xc];
    dVar14 = (double)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    pfVar11 = *(float **)(iVar9 + iVar8);
    uVar7 = (param_1[0xd] - iVar9 >> 2) * -0x55555555;
    dVar15 = (double)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    iVar6 = 0;
    do {
      iVar5 = iVar6 + 1;
      fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      dVar13 = cos(((double)(fVar12 + fVar12 + 1.0) * dVar14 * 6.283185307179586) / dVar15);
      *pfVar11 = (float)(dVar13 + dVar13);
      pfVar11 = pfVar11 + 1;
      iVar6 = iVar5;
    } while (iVar5 != 3);
    uVar3 = uVar3 + 1;
    iVar8 = iVar8 + 0xc;
  } while (uVar3 < uVar7);
LAB_0006204c:
  if (local_4c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
