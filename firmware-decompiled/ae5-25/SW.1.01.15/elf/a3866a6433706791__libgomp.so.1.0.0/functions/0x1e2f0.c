// 功能：实现 GOMP_doacross_ull_wait：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、FUN_0002feb8、VectorShiftLeft、DataMemoryBarrier，操作全局量 LAB_0001e466，根据条件分支处理，包含循环遍历。
// 名称：GOMP_doacross_ull_wait
// 地址：0x1e2f0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_doacross_ull_wait(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 in_d17;
  undefined8 uVar13;
  uint *local_34;
  uint local_8;
  undefined4 uStack_4;

  iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar5 = *(int **)(iVar11 + 0xc);
  puVar8 = (uint *)piVar5[8];
  if ((puVar8 != (uint *)0x0) && (uVar10 = puVar8[5], uVar10 != 0)) {
    local_8 = param_3;
    uStack_4 = param_4;
    if (*piVar5 == 1) {
      if (piVar5[2] == 0 && piVar5[3] == 0) {
        uVar1 = puVar8[8];
        uVar6 = puVar8[9];
        bVar12 = uVar6 <= param_2;
        if (param_2 == uVar6) {
          bVar12 = uVar1 <= param_1;
        }
        if (bVar12) {
          iVar11 = FUN_0002feb8(param_1 - uVar1,(param_2 - uVar6) - (uint)(param_1 < uVar1),*puVar8,
                                puVar8[1]);
          uVar1 = puVar8[6] + iVar11;
        }
        else {
          uVar1 = FUN_0002feb8(param_1,param_2,*puVar8 + 1,puVar8[1] + (uint)(0xfffffffe < *puVar8))
          ;
        }
      }
      else {
        uVar13 = FUN_0002feb8(param_1,param_2);
        FUN_0002feb8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),**(undefined4 **)(iVar11 + 8),0);
        uVar1 = extraout_r2;
      }
    }
    else if (*piVar5 == 3) {
      uVar1 = param_1;
    }
    else {
      uVar1 = FUN_0002feb8(param_1,param_2,*puVar8,puVar8[1]);
    }
    if ((char)puVar8[4] == '\0') {
      do {
        uVar7 = puVar8[3];
        uVar6 = uVar7;
        if (uVar7 != 0) {
          uVar6 = 0;
          puVar4 = (uint *)(puVar8[2] * uVar1 + uVar10);
          local_34 = &local_8;
          while( true ) {
            uVar3 = param_2 + (0xfffffffe < param_1);
            uVar2 = param_1;
            if (uVar6 != 0) {
              uVar2 = *local_34;
              uVar3 = local_34[1] + (uint)(0xfffffffe < uVar2);
              local_34 = local_34 + 2;
            }
            if (uVar3 < *puVar4) break;
            if (*puVar4 < uVar3) goto LAB_0001e466;
            puVar9 = puVar4 + 1;
            puVar4 = puVar4 + 2;
            if (uVar2 + 1 < *puVar9) break;
            if ((*puVar9 < uVar2 + 1) || (uVar6 = uVar6 + 1, uVar7 <= uVar6)) goto LAB_0001e466;
          }
          uVar6 = uVar7;
        }
LAB_0001e466:
      } while (uVar6 != uVar7);
    }
    else {
      uVar6 = puVar8[0xb];
      uVar7 = param_2 << (uVar6 & 0xff) | param_1 << (uVar6 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar6 & 0xff);
      param_1 = param_1 << (uVar6 & 0xff);
      puVar4 = &local_8;
      if (1 < puVar8[3]) {
        puVar9 = puVar8 + 0xb;
        uVar6 = 1;
        do {
          puVar9 = puVar9 + 1;
          uVar6 = uVar6 + 1;
          in_d17 = CONCAT44((int)((ulonglong)in_d17 >> 0x20),*puVar9);
          uVar13 = *(undefined8 *)puVar4;
          puVar4 = puVar4 + 2;
          uVar13 = VectorShiftLeft(uVar13,in_d17,8,1);
          param_1 = (uint)uVar13 | param_1;
          uVar7 = (uint)((ulonglong)uVar13 >> 0x20) | uVar7;
        } while (uVar6 != puVar8[3]);
      }
      DataMemoryBarrier(0x1b);
      if (uVar7 != 0 || *(uint *)(uVar10 + puVar8[2] * uVar1) <= param_1) {
        do {
        } while (*(uint *)(uVar10 + puVar8[2] * uVar1) <= param_1);
      }
    }
  }
  DataMemoryBarrier(0x1b);
  return;
}
