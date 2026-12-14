// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b139e0、FUN_41b1780a、FUN_41b14f9a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b155c4
// 地址：0x41b155c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b155c4(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar1 = (int *)FUN_41b139e0();
  if (*piVar1 == 0) {
    piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
    (**(code **)(*piVar2 + 8))();
  }
  if ((char)piVar1[3] != '\0') {
    for (iVar5 = 0; iVar3 = piVar1[2], iVar5 < *(int *)(iVar3 + 4); iVar5 = iVar5 + 1) {
      iVar3 = *(int *)(iVar5 * 0xc + iVar3 + *(int *)(iVar3 + 0xc) + 8);
      iVar4 = *(int *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 0xc);
      if (iVar3 != iVar4) {
        FUN_41b1780a(piVar1 + 2,iVar5,iVar3,iVar4,in_r3);
        FUN_41b14f9a();
      }
    }
    *(undefined1 *)(piVar1 + 3) = 0;
  }
  return;
}
