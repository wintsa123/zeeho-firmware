// 功能：功能未能确认；可见对 coprocessor_movefromRt、DataMemoryBarrier 的调用。
// 名称：GOMP_single_copy_start
// 地址：0x1ec9c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 GOMP_single_copy_start(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = FUN_000253f4(0);
  if (iVar2 == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_000262d0(*(int *)(iVar2 + 8) + 0x80);
    uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x48);
    FUN_000256ac();
    return uVar5;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 0x10) != 0) {
    piVar3 = (int *)(*(int *)(iVar2 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *(int *)(iVar2 + 0xc);
    if (iVar4 != 1) {
      FUN_000266a4();
      return 0;
    }
  }
  return 0;
}
