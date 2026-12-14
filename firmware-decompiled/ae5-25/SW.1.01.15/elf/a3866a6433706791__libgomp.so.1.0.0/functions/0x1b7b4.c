// 功能：实现 GOMP_loop_doacross_dynamic_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、coprocessor_movefromRt、FUN_0001dc00、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GOMP_loop_doacross_dynamic_start
// 地址：0x1b7b4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_loop_doacross_dynamic_start
               (undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = FUN_000253f4(0);
  if (iVar2 != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = *param_2 & ~((int)*param_2 >> 0x1f);
    uVar5 = 1;
    puVar7 = *(undefined4 **)(iVar2 + 0xc);
    puVar7[2] = param_3;
    puVar7[3] = uVar3;
    *puVar7 = 2;
    puVar7[0x12] = 0;
    puVar7[4] = 1;
    if (*(uint **)(iVar2 + 8) != (uint *)0x0) {
      uVar5 = **(uint **)(iVar2 + 8);
    }
    if ((param_3 | uVar5) < 0x8000) {
      if ((int)uVar3 < (int)(0x7fffffff - (uVar5 * param_3 + param_3))) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0;
    }
    puVar7[1] = uVar6;
    FUN_0001dc00(param_1,param_2,param_3,0);
    if (*(int *)(iVar2 + 0x10) != 0) {
      piVar4 = (int *)(*(int *)(iVar2 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar8 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *(int *)(iVar2 + 0xc);
      if (iVar8 != 1) {
        FUN_000266a4();
        FUN_0001a580(param_4,param_5);
        return;
      }
    }
  }
  FUN_0001a580(param_4,param_5);
  return;
}
