// 功能：实现 GOMP_doacross_wait：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、FUN_0002fc08、FUN_0002fbec、DataMemoryBarrier，操作全局量 LAB_0001df96，根据条件分支处理，包含循环遍历。
// 名称：GOMP_doacross_wait
// 地址：0x1de88
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_doacross_wait(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r1;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_2c;
  int local_c [3];

  local_c[2] = param_4;
  local_c[1] = param_3;
  local_c[0] = param_2;
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar6 = *(int **)(iVar8 + 0xc);
  piVar7 = (int *)piVar6[8];
  if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[5], iVar10 != 0)) {
    if (*piVar6 == 1) {
      if (piVar6[2] == 0) {
        if (param_1 < piVar7[8]) {
          iVar8 = FUN_0002fc08(param_1,*piVar7 + 1);
        }
        else {
          iVar8 = FUN_0002fc08(param_1 - piVar7[8],*piVar7);
          iVar8 = piVar7[6] + iVar8;
        }
      }
      else {
        uVar1 = FUN_0002fc08(param_1);
        FUN_0002fbec(uVar1,**(undefined4 **)(iVar8 + 8));
        iVar8 = extraout_r1;
      }
    }
    else if (*piVar6 == 3) {
      iVar8 = param_1;
    }
    else {
      iVar8 = FUN_0002fc08(param_1,*piVar7);
    }
    puVar9 = (uint *)(iVar10 + piVar7[2] * iVar8);
    if ((char)piVar7[4] == '\0') {
      do {
        uVar4 = piVar7[3];
        uVar2 = uVar4;
        if (uVar4 != 0) {
          uVar2 = 0;
          puVar5 = puVar9;
          local_2c = local_c;
          while( true ) {
            iVar8 = param_1;
            if (uVar2 != 0) {
              iVar8 = *local_2c;
              local_2c = local_2c + 1;
            }
            uVar3 = *puVar5;
            puVar5 = puVar5 + 1;
            if (iVar8 + 1U < uVar3) break;
            if ((uVar3 < iVar8 + 1U) || (uVar2 = uVar2 + 1, uVar4 <= uVar2)) goto LAB_0001df96;
          }
          uVar2 = uVar4;
        }
LAB_0001df96:
      } while (uVar4 != uVar2);
    }
    else {
      uVar2 = param_1 << (piVar7[0xb] & 0xffU);
      if (1 < (uint)piVar7[3]) {
        puVar5 = (uint *)(piVar7 + 0xb);
        uVar4 = 1;
        piVar6 = local_c;
        do {
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 1;
          uVar2 = uVar2 | *piVar6 << (*puVar5 & 0xff);
          piVar6 = piVar6 + 1;
        } while (piVar7[3] != uVar4);
      }
      uVar4 = *(uint *)(iVar10 + piVar7[2] * iVar8);
      DataMemoryBarrier(0x1b);
      while (uVar4 <= uVar2) {
        uVar4 = *puVar9;
      }
    }
  }
  DataMemoryBarrier(0x1b);
  return;
}
