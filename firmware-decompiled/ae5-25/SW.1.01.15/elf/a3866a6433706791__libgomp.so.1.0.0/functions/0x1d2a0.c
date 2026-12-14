// 功能：实现 GOMP_loop_ull_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_000253f4、FUN_0002407c、FUN_0001c0f8、GOMP_taskgroup_reduction_register，操作全局量 LAB_0001d31a、LAB_0001d436，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_ull_start
// 地址：0x1d2a0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_loop_ull_start(uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                        uint param_6,uint param_7,int param_8,undefined4 param_9,undefined4 param_10
                        ,uint param_11,int param_12,undefined4 param_13,undefined4 param_14,
                        int param_15,size_t *param_16)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar6 = param_15;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  if (param_15 == 0) {
    iVar1 = FUN_000253f4(0);
    if (iVar1 != 0) goto LAB_0001d31a;
  }
  else {
    FUN_0002407c();
    iVar1 = FUN_000253f4(0);
    if (iVar1 != 0) {
LAB_0001d31a:
      iVar1 = FUN_0001c0f8(param_9,&param_11);
      uVar7 = param_1 & 1;
      bVar8 = param_4 <= param_6;
      if (param_6 == param_4) {
        bVar8 = param_3 <= param_5;
      }
      piVar4 = *(int **)(iVar5 + 0xc);
      if (bVar8) {
        uVar7 = 0;
      }
      piVar4[2] = param_11;
      piVar4[3] = param_12;
      *piVar4 = iVar1;
      if (uVar7 == 0) {
        uVar7 = (param_1 ^ 1) & 1;
        bVar8 = param_6 <= param_4;
        if (param_4 == param_6) {
          bVar8 = param_5 <= param_3;
        }
        if (bVar8) {
          uVar7 = 0;
        }
        if (uVar7 == 0) {
          piVar4[4] = param_5;
          piVar4[5] = param_6;
          piVar4[6] = param_7;
          piVar4[7] = param_8;
          piVar4[0x12] = param_3;
          piVar4[0x13] = param_4;
          piVar4[1] = 0;
          if (iVar1 == 2) {
LAB_0001d436:
            piVar4[2] = (int)((ulonglong)param_11 * (ulonglong)param_7);
            piVar4[3] = (int)((ulonglong)param_11 * (ulonglong)param_7 >> 0x20) +
                        param_7 * param_12 + param_11 * param_8;
          }
          if (param_1 != 0) goto LAB_0001d38e;
        }
        else {
          piVar4[4] = param_3;
          piVar4[5] = param_4;
          piVar4[6] = param_7;
          piVar4[7] = param_8;
          piVar4[0x12] = param_3;
          piVar4[0x13] = param_4;
          piVar4[1] = 0;
          if (iVar1 == 2) goto LAB_0001d436;
        }
        piVar4[1] = 2;
      }
      else {
        piVar4[4] = param_3;
        piVar4[5] = param_4;
        piVar4[6] = param_7;
        piVar4[7] = param_8;
        piVar4[0x12] = param_3;
        piVar4[0x13] = param_4;
        piVar4[1] = 0;
        if (iVar1 == 2) goto LAB_0001d436;
      }
LAB_0001d38e:
      if (iVar6 != 0) {
        GOMP_taskgroup_reduction_register(iVar6);
        *(undefined1 *)(*(int *)(*(int *)(iVar5 + 0x30) + 0x14) + 0x1a) = 1;
        *(int *)(*(int *)(iVar5 + 0xc) + 0x54) = iVar6;
      }
      if (param_16 != (size_t *)0x0) {
        sVar3 = *param_16;
        if (sVar3 < 0x29) {
          pvVar2 = memset((void *)(*(int *)(iVar5 + 0xc) + 0x58),0,sVar3);
          *param_16 = (size_t)pvVar2;
        }
        else {
          iVar6 = *(int *)(iVar5 + 0xc);
          sVar3 = FUN_00019d9c(sVar3);
          *(size_t *)(iVar6 + 0x20) = sVar3;
          *param_16 = sVar3;
        }
      }
      if (*(int *)(iVar5 + 0x10) != 0) {
        piVar4 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          bVar8 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar8);
        *piVar4 = *(int *)(iVar5 + 0xc);
        if (iVar6 != 1) {
          FUN_000266a4();
          GOMP_loop_ull_maybe_nonmonotonic_runtime_next(param_13,param_14);
          return;
        }
      }
      goto LAB_0001d302;
    }
    FUN_00023f58(iVar6,*(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x54));
  }
  if (param_16 != (size_t *)0x0) {
    *param_16 = *(size_t *)(*(int *)(iVar5 + 0xc) + 0x20);
  }
LAB_0001d302:
  GOMP_loop_ull_maybe_nonmonotonic_runtime_next(param_13,param_14);
  return;
}
