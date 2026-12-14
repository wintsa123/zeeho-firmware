// 功能：实现 GetMap：构造异常对象并抛出异常；调用 ECSDK_MARKUP::SavedPosMapArray::GetMap、operator_new__、__cxa_throw_bad_array_new_length、operator_delete__、operator_new，操作全局量 LAB_00189eb8、LAB_00189dfa，根据条件分支处理，包含循环遍历。
// 名称：GetMap
// 地址：0x189dbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::SavedPosMapArray::GetMap(ECSDK_MARKUP::SavedPosMap*&, int, int) */

undefined4 __thiscall
ECSDK_MARKUP::SavedPosMapArray::GetMap
          (SavedPosMapArray *this,SavedPosMap **param_1,int param_2,int param_3)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  SavedPosMap *pSVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  piVar8 = *(int **)this;
  if (piVar8 == (int *)0x0) {
    if (0x1ffffffe < param_2 + 2U) goto LAB_00189eb8;
    pvVar1 = operator_new__((param_2 + 2U) * 4);
    *(void **)this = pvVar1;
    iVar6 = 0;
  }
  else {
    if ((-1 < param_2) &&
       (pSVar5 = (SavedPosMap *)*piVar8, *param_1 = pSVar5, pSVar5 != (SavedPosMap *)0x0)) {
      if (param_2 != 0) {
        iVar6 = 0;
        piVar2 = piVar8;
        do {
          iVar6 = iVar6 + 1;
          if (param_2 < iVar6) goto LAB_00189dfa;
          piVar2 = piVar2 + 1;
          pSVar5 = (SavedPosMap *)*piVar2;
          *param_1 = pSVar5;
          if (pSVar5 == (SavedPosMap *)0x0) goto LAB_00189dfa;
        } while (param_2 != iVar6);
      }
      return 0;
    }
LAB_00189dfa:
    if (0x1ffffffe < param_2 + 2U) {
LAB_00189eb8:
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    iVar6 = 0;
    pvVar1 = operator_new__((param_2 + 2U) * 4);
    iVar7 = *piVar8;
    *(void **)this = pvVar1;
    piVar2 = (int *)((int)pvVar1 + -4);
    piVar4 = piVar8;
    if (iVar7 == 0) {
      iVar6 = 0;
    }
    else {
      do {
        piVar2 = piVar2 + 1;
        *piVar2 = iVar7;
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 1;
        iVar7 = *piVar4;
      } while (iVar7 != 0);
    }
    operator_delete__(piVar8);
  }
  if (param_2 < iVar6) {
    iVar7 = *(int *)this;
  }
  else {
    iVar9 = iVar6 << 2;
    do {
      puVar3 = operator_new(8);
      puVar3[1] = param_3;
      if (0x1ffffffe < (uint)param_3) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar1 = operator_new__(param_3 << 2);
      *puVar3 = pvVar1;
      iVar6 = iVar6 + 1;
      memset(pvVar1,0,param_3 << 2);
      iVar7 = *(int *)this;
      *(undefined4 **)(iVar7 + iVar9) = puVar3;
      iVar9 = iVar9 + 4;
    } while (iVar6 <= param_2);
  }
  *(undefined4 *)(iVar7 + iVar6 * 4) = 0;
  *param_1 = *(SavedPosMap **)(iVar7 + param_2 * 4);
  return 1;
}
