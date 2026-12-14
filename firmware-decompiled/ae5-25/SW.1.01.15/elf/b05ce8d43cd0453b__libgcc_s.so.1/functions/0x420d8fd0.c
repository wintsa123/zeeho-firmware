// 功能：实现 _Unwind_VRS_Pop：处理相关业务逻辑；调用 FUN_420d92b0、FUN_420d92c0、FUN_420d92b8、FUN_420d92d0、FUN_420d92c8，操作全局量 LAB_420d9236、LAB_420d9244，按多分支选择处理路径，包含循环遍历。
// 名称：_Unwind_VRS_Pop
// 地址：0x420d8fd0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 _Unwind_VRS_Pop(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  bool bVar11;
  undefined4 auStack_1ac [33];
  undefined1 local_128 [124];
  undefined4 auStack_ac [36];

  switch(param_2) {
  case 0:
    if (param_4 == 0) {
      uVar3 = 0;
      puVar9 = (uint *)param_1[0xe];
      do {
        puVar10 = puVar9;
        if ((1 << (uVar3 & 0xff) & param_3 & 0xffff) != 0) {
          puVar10 = puVar9 + 1;
          param_1[uVar3 + 1] = *puVar9;
        }
        uVar3 = uVar3 + 1;
        puVar9 = puVar10;
      } while (uVar3 != 0x10);
      if ((param_3 & 0x2000) == 0) {
        param_1[0xe] = (uint)puVar10;
        return 0;
      }
      return 0;
    }
    break;
  case 1:
    uVar3 = param_3 >> 0x10;
    param_3 = param_3 & 0xffff;
    if ((param_4 & 0xfffffffb) != 1) {
      return 2;
    }
    uVar8 = uVar3 + param_3;
    if (param_4 == 1) {
      if (0x10 < uVar8) {
        return 2;
      }
      if (0xf < uVar3) {
        return 2;
      }
      uVar8 = *param_1;
      if ((int)(uVar8 << 0x1f) < 0) {
LAB_420d9236:
        *param_1 = uVar8 & 0xfffffffc;
        FUN_420d92b0(param_1 + 0x12);
LAB_420d9244:
        if (param_4 != 1) {
          if (uVar3 < 0x10) {
            FUN_420d92c0(auStack_ac + 1);
            goto LAB_420d9256;
          }
          goto LAB_420d9214;
        }
      }
      FUN_420d92b0(auStack_ac + 1);
      puVar6 = (undefined4 *)param_1[0xe];
      if (param_3 == 0) goto LAB_420d9208;
LAB_420d91b4:
      uVar8 = 0;
LAB_420d90e4:
      puVar4 = puVar6 + param_3 * 2;
      puVar1 = auStack_ac + uVar3 * 2;
      puVar2 = puVar6;
      do {
        puVar6 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        puVar2 = puVar6;
      } while (puVar4 != puVar6);
      if (uVar8 != 0) goto LAB_420d9102;
    }
    else {
      if (0x20 < uVar8) {
        return 2;
      }
      if (uVar3 < 0x10) {
        if (uVar8 < 0x11) {
          uVar8 = *param_1;
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_420d9244;
          if (param_4 != 5) goto LAB_420d9236;
          *param_1 = uVar8 & 0xfffffffe | 2;
          FUN_420d92c0(param_1 + 0x12);
          FUN_420d92c0(auStack_ac + 1);
LAB_420d9256:
          puVar6 = (undefined4 *)param_1[0xe];
          if (param_3 == 0) {
            FUN_420d92b8(auStack_ac + 1);
            return 0;
          }
          goto LAB_420d91b4;
        }
        if (param_4 != 5) {
          return 2;
        }
        uVar5 = *param_1;
        param_3 = uVar8 - 0x10;
        if ((int)(uVar5 << 0x1f) < 0) {
          *param_1 = uVar5 & 0xfffffffe | 2;
          FUN_420d92c0(param_1 + 0x12);
          uVar5 = *param_1;
        }
        if ((int)(uVar5 << 0x1d) < 0) goto LAB_420d921e;
LAB_420d91e6:
        FUN_420d92c0(auStack_ac + 1);
        uVar8 = param_3;
      }
      else {
        if (param_4 != 5 && param_3 != 0) {
          return 2;
        }
        if (param_3 == 0) {
LAB_420d9214:
          puVar6 = (undefined4 *)param_1[0xe];
          if (param_3 == 0) {
            return 0;
          }
          goto LAB_420d91b4;
        }
        uVar5 = *param_1;
        uVar8 = param_3;
        if ((int)(uVar5 << 0x1d) < 0) {
LAB_420d921e:
          *param_1 = uVar5 & 0xfffffffb;
          FUN_420d92d0(param_1 + 0x34);
          uVar8 = param_3;
          if (uVar3 < 0x10) goto LAB_420d91e6;
        }
      }
      param_3 = 0x10 - uVar3;
      FUN_420d92d0(local_128);
      puVar6 = (undefined4 *)param_1[0xe];
      if (0 < (int)param_3) goto LAB_420d90e4;
LAB_420d9102:
      uVar5 = uVar3;
      if (uVar3 < 0x10) {
        uVar5 = 0x10;
      }
      puVar1 = auStack_1ac + uVar5 * 2;
      puVar2 = puVar6;
      do {
        puVar7 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        puVar2 = puVar7;
        puVar4 = puVar6 + uVar8 * 2;
      } while (puVar6 + uVar8 * 2 != puVar7);
    }
    puVar6 = puVar4;
    if (param_4 != 1) {
      param_1[0xe] = (uint)puVar6;
      if (uVar3 < 0x10) {
        FUN_420d92b8(auStack_ac + 1);
      }
      if (uVar8 == 0) {
        return 0;
      }
      FUN_420d92c8(local_128);
      return 0;
    }
LAB_420d9208:
    param_1[0xe] = (uint)(puVar6 + 1);
    FUN_420d92a8(auStack_ac + 1);
    return 0;
  case 3:
    if (param_4 == 3) {
      uVar3 = param_3 & 0xffff;
      if ((param_3 >> 0x10) + (param_3 & 0xffff) < 0x11) {
        if ((int)(*param_1 << 0x1c) < 0) {
          *param_1 = *param_1 & 0xfffffff7;
          FUN_420d931c(param_1 + 0x54);
        }
        puVar6 = auStack_ac + 1;
        FUN_420d931c(puVar6);
        puVar1 = puVar6 + (param_3 >> 0x10) * 2;
        uVar8 = param_1[0xe];
        if (uVar3 != 0) {
          puVar2 = puVar1;
          do {
            puVar4 = puVar2 + 1;
            *puVar2 = *(undefined4 *)((int)puVar2 + (uVar8 - (int)puVar1));
            puVar2 = puVar4;
          } while (puVar4 != puVar1 + uVar3 * 2);
          uVar8 = uVar8 + uVar3 * 8;
        }
        param_1[0xe] = uVar8;
        FUN_420d92d8(puVar6);
        return 0;
      }
    }
    break;
  case 4:
    bVar11 = param_3 == 0x10;
    if (param_3 < 0x11) {
      bVar11 = param_4 == 0;
    }
    if (bVar11) {
      if ((int)(*param_1 << 0x1b) < 0) {
        *param_1 = *param_1 & 0xffffffef;
        FUN_420d9374(param_1 + 0x74);
      }
      puVar6 = auStack_ac + 1;
      FUN_420d9374(puVar6);
      uVar3 = 0;
      puVar1 = (undefined4 *)param_1[0xe];
      do {
        puVar2 = puVar1;
        if ((1 << (uVar3 & 0xff) & param_3) != 0) {
          puVar2 = puVar1 + 1;
          puVar6[uVar3] = *puVar1;
        }
        uVar3 = uVar3 + 1;
        puVar1 = puVar2;
      } while (uVar3 != 4);
      param_1[0xe] = (uint)puVar2;
      FUN_420d9360(puVar6);
      return 0;
    }
  }
  return 2;
}
