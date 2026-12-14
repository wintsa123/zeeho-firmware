// 功能：实现 acc_hostptr：处理相关业务逻辑；调用 FUN_0002cf8c、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_0002d72e，根据条件分支处理，包含循环遍历。
// 名称：acc_hostptr
// 地址：0x2d6f8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int acc_hostptr(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (-1 < *(int *)(iVar2 + 4) << 0x1f) {
    piVar3 = (int *)(iVar2 + 0x58);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == 0;
      if (!bVar4) goto LAB_0002d72e;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002d72e:
    if (!bVar4) {
      FUN_000258e4(piVar3);
    }
    if ((*(int *)(iVar2 + 0x60) == 0) ||
       (piVar1 = (int *)FUN_0002d098(*(int *)(iVar2 + 0x60),param_1,1), piVar1 == (int *)0x0)) {
      param_1 = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
    }
    else {
      DataMemoryBarrier(0x1b);
      param_1 = param_1 + ((*piVar1 + piVar1[3]) - *(int *)(piVar1[2] + 8));
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
    }
    if (iVar2 < 0) {
      FUN_00025a80(piVar3);
    }
  }
  return param_1;
}
