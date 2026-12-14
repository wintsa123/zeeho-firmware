// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、operator_new__、operator_delete__，操作全局量 LAB_00050fe0、LAB_0005118c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00050f9c
// 地址：0x50f9c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00051670) */

undefined4 *
FUN_00050f9c(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  if (param_3 < 0xfe00001) {
    puVar1 = operator_new__(param_3 << 3);
    if (param_3 != 0) goto LAB_00050fe0;
    *param_2 = puVar1;
    pvVar3 = operator_new__(0);
    param_2[1] = pvVar3;
    pvVar3 = operator_new__(0);
    param_2[2] = pvVar3;
    pvVar3 = operator_new__(0);
    param_2[3] = pvVar3;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    pvVar3 = operator_new__(0);
    param_2[7] = pvVar3;
    pvVar3 = operator_new__(0);
    param_2[8] = pvVar3;
    param_2[9] = 0;
    param_2[10] = param_5;
    param_2[0xb] = param_1;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    *(undefined1 *)(param_2 + 0xf) = 0;
    param_2[0xe] = 0;
  }
  else {
    puVar1 = operator_new__(0xffffffff);
LAB_00050fe0:
    uVar5 = 0;
    puVar8 = puVar1;
    do {
      uVar5 = uVar5 + 1;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 2;
    } while (uVar5 != param_3);
    *param_2 = puVar1;
    if (param_3 < 0xfe00001) {
      puVar1 = operator_new__(param_3 << 3);
    }
    else {
      puVar1 = operator_new__(0xffffffff);
    }
    uVar5 = 0;
    puVar8 = puVar1;
    do {
      uVar5 = uVar5 + 1;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 2;
    } while (uVar5 != param_3);
    param_2[1] = puVar1;
    if (param_3 < 0xfe00001) {
      puVar1 = operator_new__(param_3 << 3);
    }
    else {
      puVar1 = operator_new__(0xffffffff);
    }
    uVar5 = 0;
    puVar8 = puVar1;
    do {
      uVar5 = uVar5 + 1;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 2;
    } while (uVar5 != param_3);
    param_2[2] = puVar1;
    if (param_3 < 0xfe00001) {
      puVar1 = operator_new__(param_3 << 3);
    }
    else {
      puVar1 = operator_new__(0xffffffff);
    }
    uVar5 = 0;
    puVar8 = puVar1;
    do {
      uVar5 = uVar5 + 1;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 2;
    } while (uVar5 != param_3);
    param_2[3] = puVar1;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    if (param_3 < 0x1fc00001) {
      puVar1 = operator_new__(param_3 << 2);
    }
    else {
      puVar1 = operator_new__(0xffffffff);
    }
    uVar5 = 0;
    puVar8 = puVar1;
    do {
      uVar5 = uVar5 + 1;
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    } while (uVar5 != param_3);
    param_2[7] = puVar1;
    if (param_3 < 0x1fc00001) {
      puVar1 = operator_new__(param_3 << 2);
    }
    else {
      puVar1 = operator_new__(0xffffffff);
    }
    uVar5 = 0;
    puVar8 = puVar1;
    do {
      uVar5 = uVar5 + 1;
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    } while (uVar5 != param_3);
    param_2[8] = puVar1;
    uVar5 = param_3;
    if (0x1fc00000 < param_3) {
      uVar5 = 0xffffffff;
    }
    param_2[9] = param_3;
    param_2[10] = param_5;
    param_2[0xb] = param_1;
    param_2[0xe] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    *(undefined1 *)(param_2 + 0xf) = 0;
    if (0x1fc00000 < param_3) goto LAB_0005118c;
  }
  uVar5 = (param_3 + 2) * 4;
LAB_0005118c:
  puVar1 = operator_new__(uVar5);
  puVar8 = puVar1 + 2;
  *puVar1 = 4;
  puVar1[1] = param_2[9];
  iVar4 = param_2[9];
  if (iVar4 != 0) {
    iVar6 = 0;
    puVar1 = puVar8;
    do {
      iVar6 = iVar6 + 1;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (iVar6 != iVar4);
  }
  puVar1 = (undefined4 *)param_2[4];
  param_2[4] = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar7 = puVar1 + puVar1[-1];
    while (puVar1 != puVar7) {
      while( true ) {
        puVar7 = puVar7 + -1;
        if ((void *)*puVar7 == (void *)0x0) break;
        operator_delete__((void *)*puVar7);
        if (puVar1 == puVar7) goto LAB_0005120c;
      }
    }
LAB_0005120c:
    operator_delete__(puVar1 + -2);
    iVar4 = param_2[9];
  }
  param_2[4] = puVar8;
  if (iVar4 == 0) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
    while( true ) {
      puVar8 = puVar8 + uVar5;
      if ((uint)param_2[10] < 0xfe00001) {
        uVar2 = param_2[10] << 3;
      }
      else {
        uVar2 = 0xffffffff;
      }
      puVar1 = operator_new__(uVar2);
      iVar4 = param_2[10];
      if (iVar4 != 0) {
        iVar6 = 0;
        puVar7 = puVar1;
        do {
          iVar6 = iVar6 + 1;
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7 = puVar7 + 2;
        } while (iVar6 != iVar4);
      }
      pvVar3 = (void *)*puVar8;
      *puVar8 = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete__(pvVar3);
      }
      uVar2 = param_2[9];
      uVar5 = uVar5 + 1;
      *puVar8 = puVar1;
      if (uVar2 <= uVar5) break;
      puVar8 = (undefined4 *)param_2[4];
    }
    if (uVar2 < 0x1fc00001) {
      uVar5 = (uVar2 + 2) * 4;
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  puVar1 = operator_new__(uVar5);
  puVar8 = puVar1 + 2;
  *puVar1 = 4;
  puVar1[1] = param_2[9];
  iVar4 = param_2[9];
  if (iVar4 != 0) {
    iVar6 = 0;
    puVar1 = puVar8;
    do {
      iVar6 = iVar6 + 1;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (iVar6 != iVar4);
  }
  puVar1 = (undefined4 *)param_2[5];
  param_2[5] = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar7 = puVar1 + puVar1[-1];
    while (puVar1 != puVar7) {
      while( true ) {
        puVar7 = puVar7 + -1;
        if ((void *)*puVar7 == (void *)0x0) break;
        operator_delete__((void *)*puVar7);
        if (puVar1 == puVar7) goto LAB_00051350;
      }
    }
LAB_00051350:
    operator_delete__(puVar1 + -2);
    iVar4 = param_2[9];
  }
  param_2[5] = puVar8;
  if (iVar4 == 0) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
    while( true ) {
      puVar8 = puVar8 + uVar5;
      if ((uint)param_2[10] < 0xfe00001) {
        uVar2 = param_2[10] << 3;
      }
      else {
        uVar2 = 0xffffffff;
      }
      puVar1 = operator_new__(uVar2);
      iVar4 = param_2[10];
      if (iVar4 != 0) {
        iVar6 = 0;
        puVar7 = puVar1;
        do {
          iVar6 = iVar6 + 1;
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7 = puVar7 + 2;
        } while (iVar6 != iVar4);
      }
      pvVar3 = (void *)*puVar8;
      *puVar8 = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete__(pvVar3);
      }
      uVar2 = param_2[9];
      uVar5 = uVar5 + 1;
      *puVar8 = puVar1;
      if (uVar2 <= uVar5) break;
      puVar8 = (undefined4 *)param_2[5];
    }
    if (uVar2 < 0x1fc00001) {
      uVar5 = (uVar2 + 2) * 4;
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  puVar1 = operator_new__(uVar5);
  puVar8 = puVar1 + 2;
  *puVar1 = 4;
  puVar1[1] = param_2[9];
  iVar4 = param_2[9];
  if (iVar4 != 0) {
    iVar6 = 0;
    puVar1 = puVar8;
    do {
      iVar6 = iVar6 + 1;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (iVar6 != iVar4);
  }
  puVar1 = (undefined4 *)param_2[6];
  param_2[6] = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar7 = puVar1 + puVar1[-1];
    while (puVar1 != puVar7) {
      while( true ) {
        puVar7 = puVar7 + -1;
        if ((void *)*puVar7 == (void *)0x0) break;
        operator_delete__((void *)*puVar7);
        if (puVar1 == puVar7) goto LAB_00051480;
      }
    }
LAB_00051480:
    operator_delete__(puVar1 + -2);
    iVar4 = param_2[9];
  }
  param_2[6] = puVar8;
  if (iVar4 != 0) {
    uVar5 = 0;
    while( true ) {
      puVar8 = puVar8 + uVar5;
      if ((uint)param_2[10] < 0xfe00001) {
        uVar2 = param_2[10] << 3;
      }
      else {
        uVar2 = 0xffffffff;
      }
      puVar1 = operator_new__(uVar2);
      iVar4 = param_2[10];
      if (iVar4 != 0) {
        iVar6 = 0;
        puVar7 = puVar1;
        do {
          iVar6 = iVar6 + 1;
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7 = puVar7 + 2;
        } while (iVar6 != iVar4);
      }
      pvVar3 = (void *)*puVar8;
      *puVar8 = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete__(pvVar3);
      }
      uVar2 = param_2[9];
      uVar5 = uVar5 + 1;
      *puVar8 = puVar1;
      if (uVar2 <= uVar5) break;
      puVar8 = (undefined4 *)param_2[6];
    }
  }
  switch(param_4) {
  case 0:
    param_2[0x11] = 0;
    param_2[0x10] = webrtc::intelligibility::VarianceArray::InfiniteStep;
    return param_2;
  case 1:
    param_2[0x11] = 0;
    param_2[0x10] = webrtc::intelligibility::VarianceArray::DecayStep;
    return param_2;
  case 2:
    param_2[0x11] = 0;
    param_2[0x10] = webrtc::intelligibility::VarianceArray::WindowedStep;
    break;
  case 3:
    param_2[0x11] = 0;
    param_2[0x10] = webrtc::intelligibility::VarianceArray::BlockedStep;
    return param_2;
  case 4:
    param_2[0x11] = 0;
    param_2[0x10] = webrtc::intelligibility::VarianceArray::BlockBasedMovingAverage;
    return param_2;
  }
  return param_2;
}
