// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、_gfortran_generate_error、FUN_00092a04、__aeabi_uldivmod、VectorShiftRight，使用字符串 "Zero repeat count in item %d of list input"，并访问全局量 LAB_0008d41e，根据条件分支处理。
// 名称：FUN_0008d3f0
// 地址：0x8d3f0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined1 FUN_0008d3f0(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  undefined1 uVar10;
  char *pcVar11;
  uint uVar12;
  byte bVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 uVar17;
  char acStack_8c [104];

  pcVar11 = *(char **)(param_1 + 0xe4);
  if (param_2 == -1) {
    cVar8 = *pcVar11;
    if (cVar8 != '\0') {
      uVar17 = 20000000;
      lVar16 = 200000000;
      goto LAB_0008d41e;
    }
    *(undefined4 *)(param_1 + 0xd4) = 0;
LAB_0008d566:
    snprintf(acStack_8c,100,"Zero repeat count in item %d of list input",*(int *)(param_1 + 0xa0));
    uVar10 = 1;
    _gfortran_generate_error(param_1,0x1392,acStack_8c);
  }
  else {
    lVar16 = FUN_00092a04(param_2);
    if (param_3 == 0) {
      uVar17 = __aeabi_uldivmod((int)lVar16,(int)((ulonglong)lVar16 >> 0x20),10,0);
      iVar6 = (int)((ulonglong)uVar17 >> 0x20);
      cVar8 = *pcVar11;
      if (cVar8 != '\0') {
LAB_0008d41e:
        uVar12 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar7 = 0;
        uVar9 = 0;
        uVar1 = CONCAT11(cVar8 + -0x30,cVar8 + -0x30);
        uVar2 = CONCAT22(uVar1,uVar1);
        uVar15 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x38);
        do {
          pcVar11 = pcVar11 + 1;
          bVar13 = *pcVar11 - 0x30;
          uVar4 = (uint)uVar15 + uVar7;
          uVar9 = (int)((ulonglong)uVar15 >> 0x20) + uVar9 + (uint)CARRY4((uint)uVar15,uVar7);
          if (*pcVar11 == '\0') {
            if (param_2 == -1) {
              *(uint *)(param_1 + 0xd4) = uVar4;
              uVar10 = 0;
              if (uVar4 != 0) goto LAB_0008d4f4;
              goto LAB_0008d566;
            }
            iVar6 = param_3;
            if (param_3 == 0) goto LAB_0008d4e6;
            goto LAB_0008d51e;
          }
          bVar14 = uVar9 <= uVar12;
          if (uVar12 == uVar9) {
            bVar14 = uVar4 <= (uint)uVar17;
          }
          uVar2 = CONCAT22(CONCAT11(bVar13,bVar13),CONCAT11(bVar13,bVar13));
          uVar15 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x38);
          if (!bVar14) break;
          uVar5 = (int)((ulonglong)lVar16 >> 0x20) - (uint)((uint)lVar16 < (uint)bVar13);
          uVar7 = uVar4 * 10;
          uVar9 = (uVar9 * 5 + (uint)CARRY4(uVar4,uVar4) * 2 + (uint)CARRY4(uVar4 * 2,uVar4 * 2) +
                  (uint)CARRY4(uVar4,uVar4 * 4)) * 2 + (uint)CARRY4(uVar4 * 5,uVar4 * 5);
          bVar14 = uVar9 <= uVar5;
          if (uVar5 == uVar9) {
            bVar14 = uVar7 <= (uint)lVar16 - (uint)bVar13;
          }
        } while (bVar14);
        if (param_2 == -1) {
          snprintf(acStack_8c,100,"Repeat count overflow in item %d of list input",
                   *(int *)(param_1 + 0xa0));
        }
        else {
          snprintf(acStack_8c,100,"Integer overflow while reading item %d",*(int *)(param_1 + 0xa0))
          ;
        }
        if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
          free(*(void **)(param_1 + 0xe4));
          *(undefined4 *)(param_1 + 0xe4) = 0;
          *(undefined4 *)(param_1 + 0xdc) = 0;
        }
        _gfortran_generate_error(param_1,0x1392,acStack_8c);
        return 1;
      }
      uVar4 = 0;
      uVar9 = 0;
    }
    else {
      lVar3 = lVar16 + 1;
      lVar16 = lVar16 + 1;
      uVar17 = __aeabi_uldivmod((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),10,0);
      iVar6 = (int)((ulonglong)uVar17 >> 0x20);
      cVar8 = *pcVar11;
      if (cVar8 != '\0') goto LAB_0008d41e;
      uVar4 = 0;
      uVar9 = 0;
LAB_0008d51e:
      bVar14 = uVar4 != 0;
      uVar4 = -uVar4;
      uVar9 = -uVar9 - (uint)bVar14;
    }
LAB_0008d4e6:
    uVar10 = 0;
    FUN_000929b8(param_1 + 0x100,iVar6,uVar4,uVar9,param_2);
  }
LAB_0008d4f4:
  if (*(void **)(param_1 + 0xe4) == (void *)0x0) {
    return uVar10;
  }
  free(*(void **)(param_1 + 0xe4));
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  return uVar10;
}
