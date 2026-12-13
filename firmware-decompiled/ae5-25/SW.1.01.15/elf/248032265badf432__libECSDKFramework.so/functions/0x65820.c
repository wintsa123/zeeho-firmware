// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x65820
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::vector<ECSDKFrameWork::ECOTAResourceVersion,
   std::allocator<ECSDKFrameWork::ECOTAResourceVersion>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<ECSDKFrameWork::ECOTAResourceVersion,
   std::allocator<ECSDKFrameWork::ECOTAResourceVersion> > const&) */

vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>> *
__thiscall
std::
vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>::
operator=(vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>
          *this,vector *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  string *psVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  void *pvVar10;
  int *piVar11;
  void *pvVar12;
  string *psVar13;
  string *psVar14;

  if (param_1 == (vector *)this) {
    return this;
  }
  piVar4 = *(int **)param_1;
  piVar11 = *(int **)(param_1 + 4);
  psVar14 = *(string **)this;
  uVar2 = (int)piVar11 - (int)piVar4;
  uVar7 = ((int)uVar2 >> 2) * -0x49249249;
  if ((uint)((*(int *)(this + 8) - (int)psVar14 >> 2) * -0x49249249) < uVar7) {
    piVar1 = (int *)0x0;
    if (uVar7 != 0) {
      if (0x9249249 < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      piVar1 = operator_new(uVar2);
    }
    if (piVar4 != piVar11) {
      piVar9 = piVar1;
      do {
        if (piVar9 != (int *)0x0) {
          *piVar9 = (int)(piVar9 + 2);
          FUN_00064684(piVar9,*piVar4,piVar4[1] + *piVar4);
          piVar9[6] = piVar4[6];
        }
        piVar4 = piVar4 + 7;
        piVar9 = piVar9 + 7;
      } while (piVar11 != piVar4);
    }
    pvVar10 = *(void **)this;
    pvVar12 = *(void **)(this + 4);
    if (pvVar10 != pvVar12) {
      pvVar6 = (void *)((int)pvVar10 + 8);
      do {
        if (*(void **)((int)pvVar6 + -8) != pvVar6) {
          operator_delete(*(void **)((int)pvVar6 + -8));
        }
        pvVar10 = (void *)((int)pvVar10 + 0x1c);
        pvVar6 = (void *)((int)pvVar6 + 0x1c);
      } while (pvVar12 != pvVar10);
      pvVar12 = *(void **)this;
    }
    if (pvVar12 != (void *)0x0) {
      operator_delete(pvVar12);
    }
    *(int **)this = piVar1;
    psVar14 = (string *)(uVar2 + (int)piVar1);
    *(string **)(this + 8) = psVar14;
  }
  else {
    psVar13 = *(string **)(this + 4);
    iVar3 = (int)psVar13 - (int)psVar14;
    uVar8 = (iVar3 >> 2) * -0x49249249;
    if (uVar8 < uVar7) {
      if (0 < iVar3) {
        do {
          std::__cxx11::string::_M_assign(psVar14);
          piVar11 = piVar4 + 6;
          uVar8 = uVar8 - 1;
          piVar4 = piVar4 + 7;
          *(int *)(psVar14 + 0x18) = *piVar11;
          psVar14 = psVar14 + 0x1c;
        } while (uVar8 != 0);
        psVar14 = *(string **)this;
        psVar13 = *(string **)(this + 4);
        piVar4 = *(int **)param_1;
        piVar11 = *(int **)(param_1 + 4);
        iVar3 = (int)psVar13 - (int)psVar14;
      }
      piVar4 = (int *)((int)piVar4 + iVar3);
      if (piVar4 == piVar11) {
        psVar14 = psVar14 + uVar2;
        goto LAB_000658b6;
      }
      psVar14 = psVar13 + 8;
      do {
        if (psVar13 != (string *)0x0) {
          *(string **)(psVar14 + -8) = psVar14;
          FUN_00064684(psVar13,*piVar4,piVar4[1] + *piVar4);
          *(int *)(psVar14 + 0x10) = piVar4[6];
        }
        piVar4 = piVar4 + 7;
        psVar13 = psVar13 + 0x1c;
        psVar14 = psVar14 + 0x1c;
      } while (piVar11 != piVar4);
    }
    else {
      psVar5 = psVar14;
      if (0 < (int)uVar2) {
        do {
          std::__cxx11::string::_M_assign(psVar5);
          piVar11 = piVar4 + 6;
          uVar7 = uVar7 - 1;
          piVar4 = piVar4 + 7;
          psVar14 = psVar5 + 0x1c;
          *(int *)(psVar5 + 0x18) = *piVar11;
          psVar5 = psVar14;
        } while (uVar7 != 0);
        psVar13 = *(string **)(this + 4);
      }
      if (psVar13 != psVar14) {
        psVar5 = psVar14 + 8;
        do {
          if (*(string **)(psVar5 + -8) != psVar5) {
            operator_delete(*(string **)(psVar5 + -8));
          }
          psVar14 = psVar14 + 0x1c;
          psVar5 = psVar5 + 0x1c;
        } while (psVar14 != psVar13);
      }
    }
    psVar14 = (string *)(*(int *)this + uVar2);
  }
LAB_000658b6:
  *(string **)(this + 4) = psVar14;
  return this;
}
