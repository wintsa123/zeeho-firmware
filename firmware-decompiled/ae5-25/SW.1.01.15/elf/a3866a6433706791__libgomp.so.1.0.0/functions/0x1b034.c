// 功能：实现 GOMP_loop_ordered_static_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_000253f4、SBORROW4、FUN_0001daa8、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GOMP_loop_ordered_static_start
// 地址：0x1b034
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool GOMP_loop_ordered_static_start
               (int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  iVar1 = FUN_000253f4(1);
  if (iVar1 != 0) {
    bVar7 = param_3 == 0;
    uVar3 = param_3;
    if (0 < (int)param_3) {
      uVar3 = param_1 - param_2;
      bVar7 = param_1 == param_2;
    }
    bVar6 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar7 && (int)uVar3 < 0 == bVar6) {
      param_2 = param_1;
    }
    puVar4 = *(undefined4 **)(iVar5 + 0xc);
    puVar4[2] = param_4;
    *puVar4 = 1;
    if (bVar7 || (int)uVar3 < 0 != bVar6) {
      uVar3 = (uint)(param_1 < param_2);
      if (param_1 < param_2) {
        uVar3 = 1;
      }
      if ((uVar3 & param_3 >> 0x1f) != 0) {
        param_2 = param_1;
      }
    }
    puVar4[3] = param_2;
    puVar4[4] = param_3;
    puVar4[0x12] = param_1;
    FUN_0001daa8();
    if (*(int *)(iVar5 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar1 = *piVar2;
        bVar7 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar7);
      *piVar2 = *(int *)(iVar5 + 0xc);
      if (iVar1 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar1 = FUN_0001a374(param_5,param_6);
  return iVar1 == 0;
}
