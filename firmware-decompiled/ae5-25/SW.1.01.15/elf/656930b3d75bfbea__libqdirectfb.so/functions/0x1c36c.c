// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001b1b8、FUN_0001c0ba、__aeabi_uidivmod、FUN_0001b190、FUN_0001c81c，操作全局量 LAB_0001c3c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c36c
// 地址：0x1c36c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c36c(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int extraout_r1;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  QArrayData *local_24;

  uVar1 = FUN_0001b1b8(*(undefined4 *)(param_2 + 4));
  piVar2 = (int *)FUN_0001c0ba();
  iVar7 = *piVar2;
  if (*(int *)(iVar7 + 0xc) != 0) {
    if (*(int *)(iVar7 + 0x18) != 0) {
      uVar10 = *(uint *)(param_2 + 0x34);
      uVar9 = uVar10 ^ *(uint *)(iVar7 + 0x1c);
      __aeabi_uidivmod(uVar9);
      piVar2 = (int *)(*(int *)(iVar7 + 4) + extraout_r1 * 4);
      while ((piVar5 = (int *)*piVar2, (int *)iVar7 != piVar5 &&
             ((uVar9 != piVar5[1] || (uVar10 != piVar5[2]))))) {
        piVar2 = piVar5;
      }
    }
    if (iVar7 != *piVar2) {
      uVar8 = *(undefined4 *)(*piVar2 + 0xc);
      goto LAB_0001c3c4;
    }
  }
  uVar8 = 0;
LAB_0001c3c4:
  uVar3 = FUN_0001b190(*(undefined4 *)(param_2 + 0x38));
  iVar7 = *(int *)(param_2 + 0x48);
  iVar6 = *(int *)(param_2 + 0x4c);
  uVar9 = 0;
  if ((*(uint *)(param_2 + 0x34) & 0xfffff000) != 0xf000) {
    uVar9 = *(uint *)(param_2 + 0x34);
  }
  uVar4 = FUN_0001c81c(param_1 + 0x18,param_2 + 0xc);
  QString::QString((QString *)&local_24,uVar9);
  QWindowSystemInterface::handleKeyEvent
            (uVar4,iVar7 * 1000 + iVar6 / 1000,uVar1,uVar8,uVar3,(QString *)&local_24,0,1);
  iVar7 = FUN_0001a094(local_24);
  if (iVar7 == 0) {
    QArrayData::deallocate(local_24,2,4);
  }
  return;
}
