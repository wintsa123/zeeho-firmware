// 功能：实现 acc_is_present：检查条件或比较数据并返回判断结果；调用 FUN_0002cf8c、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_0002d7e0，根据条件分支处理，包含循环遍历。
// 名称：acc_is_present
// 地址：0x2d790
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool acc_is_present(uint param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_34;
  uint local_30;

  if (param_1 == 0 || param_2 == 0) {
    bVar5 = false;
  }
  else {
    FUN_0002cf8c();
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)(*(int *)((undefined *)0x40 + iVar3) + 4);
    if (*(int *)(iVar3 + 4) << 0x1f < 0) {
      bVar5 = true;
    }
    else {
      piVar4 = (int *)(iVar3 + 0x58);
      do {
        ExclusiveAccess(piVar4);
        bVar5 = *piVar4 == 0;
        if (!bVar5) goto LAB_0002d7e0;
        bVar5 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar5);
      *piVar4 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_0002d7e0:
      if (!bVar5) {
        FUN_000258e4(piVar4);
      }
      local_34 = param_1;
      local_30 = param_2 + param_1;
      puVar2 = (uint *)FUN_0002b7e8(iVar3 + 0x54,&local_34);
      if (((puVar2 == (uint *)0x0) || (param_1 < *puVar2)) || (puVar2[1] < param_2 + param_1)) {
        bVar5 = false;
      }
      else {
        bVar5 = param_2 <= puVar2[1] - *puVar2;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = 0;
      if (iVar3 < 0) {
        FUN_00025a80(piVar4);
      }
    }
  }
  return bVar5;
}
