// 功能：实现 __aeabi_unwind_cpp_pr1：处理相关业务逻辑；调用 block、FUN_420d8bf8、FUN_420d89ac、__cxa_type_match、FUN_420d8800，操作全局量 LAB_420d8e84、LAB_420d8e3e，根据条件分支处理，包含循环遍历。
// 名称：__aeabi_unwind_cpp_pr1
// 地址：0x420d8fc8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d8e10) */
/* WARNING: Removing unreachable block (ram,0x420d8d5a) */

undefined4 __aeabi_unwind_cpp_pr1(uint param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;

  uVar12 = param_1 & 3;
  piStack_30 = *(int **)(param_2 + 0x4c) + 1;
  iStack_34 = **(int **)(param_2 + 0x4c);
  bStack_2b = (byte)((uint)iStack_34 >> 0x10);
  iStack_34 = iStack_34 << 0x10;
  uStack_2c = 2;
  puVar6 = (uint *)(piStack_30 + bStack_2b);
  if (uVar12 == 2) {
    puVar6 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (*puVar6 != 0)) {
    bVar1 = false;
    do {
      puVar5 = puVar6 + 1;
      uVar7 = (uint)*(ushort *)((int)puVar6 + 2);
      uVar9 = (uint)(ushort)*puVar6;
      uVar11 = (uVar7 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar3 = FUN_420d8bf8(param_3,0xf);
      if ((uVar3 < uVar11) || (uVar11 + (uVar9 & 0xfffffffe) <= uVar3)) {
        uVar3 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar3 == 1) {
          if (uVar12 != 0) goto LAB_420d8e84;
          goto LAB_420d8e3e;
        }
        if (uVar3 == 2) {
          uVar3 = *puVar5;
          uVar7 = uVar3 & 0x7fffffff;
          if (uVar12 != 0) goto LAB_420d8e70;
          goto LAB_420d8e28;
        }
        if (uVar3 != 0) {
          return 9;
        }
LAB_420d8dce:
        puVar6 = puVar6 + 2;
      }
      else {
        uVar3 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar3 == 1) {
          if (uVar12 == 0) {
            if (puVar6[2] == 0xfffffffe) {
              return 9;
            }
            iStack_38 = param_2 + 0x58;
            if (puVar6[2] == 0xffffffff) {
              uVar4 = FUN_420d8bf8(param_3,0xd,*puVar5 >> 0x1f);
              *(undefined4 *)(param_2 + 0x20) = uVar4;
            }
            else {
              uVar4 = FUN_420d89ac(puVar6 + 2);
              iVar2 = __cxa_type_match(param_2,uVar4);
              if (iVar2 == 0) goto LAB_420d8e3e;
              uVar4 = FUN_420d8bf8(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar4;
              if (iVar2 == 2) {
                *(int *)(param_2 + 0x2c) = iStack_38;
                *(int **)(param_2 + 0x24) = (int *)(param_2 + 0x2c);
                goto LAB_420d8f70;
              }
            }
            *(int *)(param_2 + 0x24) = iStack_38;
LAB_420d8f70:
            *(uint **)(param_2 + 0x28) = puVar5;
            return 6;
          }
LAB_420d8e84:
          iVar8 = *(int *)(param_2 + 0x20);
          iVar2 = FUN_420d8bf8(param_3,0xd);
          if ((iVar8 == iVar2) && (puVar5 == *(uint **)(param_2 + 0x28))) {
LAB_420d8e9c:
            uVar4 = FUN_420d8800(puVar5);
            FUN_420d8c48(param_3,0xf,uVar4);
            FUN_420d8c48(param_3,0,param_2);
            return 7;
          }
LAB_420d8e3e:
          puVar6 = puVar6 + 3;
        }
        else {
          if (uVar3 != 2) {
            if (uVar3 != 0) {
              return 9;
            }
            if (uVar12 != 0) {
              uVar4 = FUN_420d8800(puVar5);
              *(uint **)(param_2 + 0x38) = puVar6 + 2;
              iVar2 = __cxa_begin_cleanup(param_2);
              if (iVar2 == 0) {
                return 9;
              }
              FUN_420d8c48(param_3,0xf,uVar4);
              return 7;
            }
            goto LAB_420d8dce;
          }
          uVar3 = *puVar5;
          uVar7 = uVar3 & 0x7fffffff;
          if (uVar12 == 0) {
            if (uVar7 == 0 || (param_1 & 8) == 0) {
              uVar3 = 0;
              puVar10 = puVar5;
              do {
                puVar10 = puVar10 + 1;
                bVar13 = uVar3 == uVar7;
                uVar3 = uVar3 + 1;
                if (bVar13) {
                  uVar4 = FUN_420d8bf8(param_3,0xd);
                  *(int *)(param_2 + 0x24) = iStack_38;
                  *(uint **)(param_2 + 0x28) = puVar5;
                  *(undefined4 *)(param_2 + 0x20) = uVar4;
                  return 6;
                }
                iStack_38 = param_2 + 0x58;
                uVar4 = FUN_420d89ac(puVar10);
                iVar2 = __cxa_type_match(param_2,uVar4,0,&iStack_38);
              } while (iVar2 == 0);
              uVar3 = *puVar5;
            }
LAB_420d8e28:
            if ((int)uVar3 < 0) {
              puVar5 = puVar6 + 2;
            }
          }
          else {
LAB_420d8e70:
            iVar8 = *(int *)(param_2 + 0x20);
            iVar2 = FUN_420d8bf8(param_3,0xd);
            if ((iVar8 != iVar2) || (puVar5 != *(uint **)(param_2 + 0x28))) {
              uVar3 = *puVar5;
              goto LAB_420d8e28;
            }
            *(uint *)(param_2 + 0x28) = uVar7;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar6 + 2;
            if ((int)*puVar5 < 0) {
              puVar5 = puVar5 + uVar7 + 1;
              goto LAB_420d8e9c;
            }
            bVar1 = true;
          }
          puVar6 = puVar5 + uVar7 + 1;
        }
      }
    } while (*puVar6 != 0);
    iVar2 = FUN_420d9494(param_3,&iStack_34);
    if (iVar2 == 0) {
      if (!bVar1) {
        return 8;
      }
      uVar4 = FUN_420d8bf8(param_3,0xf);
      FUN_420d8c48(param_3,0xe,uVar4);
      FUN_420d8c48(param_3,0xf,__cxa_call_unexpected);
      return 7;
    }
  }
  else {
    iVar2 = FUN_420d9494(param_3,&iStack_34);
    if (iVar2 == 0) {
      return 8;
    }
  }
  return 9;
}
