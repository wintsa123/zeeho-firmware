// 功能：内部函数：构造异常对象并抛出异常；调用 operator_new__、FUN_0005b1f0、LZCOUNT、FUN_0005b410、__cxa_throw_bad_array_new_length，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005b478
// 地址：0x5b478
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_0005b478(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;

  if (*(uint *)(param_1 + 0x18) < 0x1fffffff) {
    piVar3 = operator_new__(*(uint *)(param_1 + 0x18) << 2);
    iVar7 = *(int *)(param_1 + 0x18);
    if (0 < iVar7) {
      iVar5 = *(int *)(param_1 + 0x1c);
      piVar6 = piVar3;
      do {
        piVar4 = piVar6 + 1;
        *piVar6 = iVar5;
        iVar5 = iVar5 + 0x48;
        piVar6 = piVar4;
      } while (piVar4 != piVar3 + iVar7);
    }
    piVar6 = piVar3 + iVar7;
    if (piVar6 != piVar3) {
      FUN_0005b1f0(piVar3,piVar6,(0x1f - LZCOUNT(iVar7 * 4 >> 2)) * 2,0);
      if (iVar7 * 4 < 0x41) {
        FUN_0005b410(piVar3,piVar6);
        return piVar3;
      }
      piVar4 = piVar3 + 0x10;
      FUN_0005b410(piVar3,piVar4);
      if (piVar6 != piVar4) {
        piVar10 = piVar3 + 0xf;
        do {
          piVar13 = piVar4 + 1;
          iVar5 = *piVar4;
          iVar7 = *piVar10;
          iVar12 = *(int *)(iVar5 + 0x14);
          iVar8 = *(int *)(iVar7 + 0x14);
          piVar11 = piVar10;
          while (iVar12 < iVar8) {
            piVar11[1] = iVar7;
            iVar7 = piVar11[-1];
            piVar4 = piVar11;
            piVar11 = piVar11 + -1;
            iVar8 = *(int *)(iVar7 + 0x14);
          }
          *piVar4 = iVar5;
          piVar4 = piVar13;
          piVar10 = piVar10 + 1;
        } while (piVar6 != piVar13);
      }
    }
    return piVar3;
  }
  uVar14 = __cxa_throw_bad_array_new_length();
  piVar6 = (int *)((ulonglong)uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  if (piVar3 == piVar6) {
    return piVar3;
  }
  piVar10 = piVar3 + 1;
  piVar4 = piVar3;
  do {
    piVar11 = piVar10;
    if (piVar6 == piVar10) {
      return piVar4;
    }
    while( true ) {
      piVar10 = piVar11 + 1;
      piVar13 = (int *)*piVar11;
      iVar7 = *piVar13;
      if (*(int *)*piVar3 <= iVar7) break;
      if (piVar3 != piVar11) {
        piVar4 = memmove(piVar3 + 1,piVar3,(int)piVar11 - (int)piVar3);
      }
      *piVar3 = (int)piVar13;
      piVar11 = piVar10;
      if (piVar6 == piVar10) {
        return piVar4;
      }
    }
    piVar9 = (int *)piVar11[-1];
    iVar5 = *piVar9;
    piVar2 = piVar11 + -1;
    while (piVar1 = piVar2, iVar7 < iVar5) {
      piVar1[1] = (int)piVar9;
      piVar9 = (int *)piVar1[-1];
      piVar2 = piVar1 + -1;
      piVar11 = piVar1;
      iVar5 = *piVar9;
    }
    *piVar11 = (int)piVar13;
  } while( true );
}
