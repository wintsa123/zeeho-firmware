// 功能：实现 GOMP_loop_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_000253f4、FUN_0002407c、FUN_0001ac1c、SBORROW4，操作全局量 LAB_0001ba80、LAB_0001bbc8，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_start
// 地址：0x1ba08
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
GOMP_loop_start(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,int param_6,
               undefined4 param_7,int param_8,size_t *param_9)

{
  int iVar1;
  size_t *psVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;

  psVar2 = param_9;
  iVar11 = param_8;
  iVar1 = param_6;
  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar10 + 0x2c) = 0;
  if (param_8 == 0) {
    iVar3 = FUN_000253f4(0);
    if (iVar3 != 0) goto LAB_0001ba80;
  }
  else {
    FUN_0002407c();
    iVar3 = FUN_000253f4(0);
    if (iVar3 != 0) {
LAB_0001ba80:
      iVar3 = FUN_0001ac1c(param_4,&param_5);
      bVar13 = param_3 == 0;
      uVar8 = param_3;
      if (0 < (int)param_3) {
        uVar8 = param_1 - param_2;
        bVar13 = param_1 == param_2;
      }
      bVar12 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
      if (!bVar13 && (int)uVar8 < 0 == bVar12) {
        param_2 = param_1;
      }
      piVar9 = *(int **)(iVar10 + 0xc);
      piVar9[2] = param_5;
      *piVar9 = iVar3;
      if (bVar13 || (int)uVar8 < 0 != bVar12) {
        piVar9[0x12] = param_1;
        if (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0) {
          param_2 = param_1;
        }
        piVar9[3] = param_2;
        piVar9[4] = param_3;
      }
      else {
        piVar9[3] = param_2;
        piVar9[4] = param_3;
        piVar9[0x12] = param_1;
      }
      if (iVar3 == 2) {
        uVar8 = param_3 * param_5;
        uVar6 = 1;
        piVar9[2] = uVar8;
        if (*(uint **)(iVar10 + 8) != (uint *)0x0) {
          uVar6 = **(uint **)(iVar10 + 8);
        }
        if ((int)param_3 < 1) {
          uVar8 = -uVar8;
          if (0x7fff < (uVar6 | uVar8)) goto LAB_0001bbc8;
          piVar9[1] = (uint)((int)(uVar6 * uVar8 + uVar8 + -0x7ffffffe) <= param_2);
        }
        else if ((uVar8 | uVar6) < 0x8000) {
          piVar9[1] = (uint)(param_2 < (int)(0x7fffffff - (uVar6 * uVar8 + uVar8)));
        }
        else {
LAB_0001bbc8:
          piVar9[1] = 0;
        }
      }
      if (iVar11 != 0) {
        GOMP_taskgroup_reduction_register(iVar11);
        *(undefined1 *)(*(int *)(*(int *)(iVar10 + 0x30) + 0x14) + 0x1a) = 1;
        *(int *)(*(int *)(iVar10 + 0xc) + 0x54) = iVar11;
      }
      if (psVar2 != (size_t *)0x0) {
        sVar7 = *psVar2;
        if (sVar7 < 0x29) {
          pvVar5 = memset((void *)(*(int *)(iVar10 + 0xc) + 0x58),0,sVar7);
          *psVar2 = (size_t)pvVar5;
        }
        else {
          iVar11 = *(int *)(iVar10 + 0xc);
          sVar7 = FUN_00019d9c(sVar7);
          *(size_t *)(iVar11 + 0x20) = sVar7;
          *psVar2 = sVar7;
        }
      }
      if (*(int *)(iVar10 + 0x10) != 0) {
        piVar9 = (int *)(*(int *)(iVar10 + 0x10) + 0x50);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar11 = *piVar9;
          bVar13 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar13);
        *piVar9 = *(int *)(iVar10 + 0xc);
        if (iVar11 != 1) {
          FUN_000266a4();
        }
      }
      goto LAB_0001ba62;
    }
    FUN_00023f58(iVar11,*(undefined4 *)(*(int *)(iVar10 + 0xc) + 0x54));
  }
  if (psVar2 != (size_t *)0x0) {
    *psVar2 = *(size_t *)(*(int *)(iVar10 + 0xc) + 0x20);
  }
LAB_0001ba62:
  uVar4 = 1;
  if (iVar1 != 0) {
    uVar4 = GOMP_loop_maybe_nonmonotonic_runtime_next(iVar1,param_7);
  }
  return uVar4;
}
