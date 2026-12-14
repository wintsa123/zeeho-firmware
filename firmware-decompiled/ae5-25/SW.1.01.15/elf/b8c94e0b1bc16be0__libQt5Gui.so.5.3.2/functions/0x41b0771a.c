// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0765a、FUN_41b076a4，操作全局量 LAB_41b07758，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b0771a
// 地址：0x41b0771a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0771a(int *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int *piVar6;
  uint *local_24;
  undefined4 uStack_20;

  piVar6 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  FUN_41b0765a();
  if (*(int *)(*param_1 + 0xc) != 0) {
    uVar4 = param_2[1];
    iVar1 = 0;
    iVar2 = *(int *)(*param_1 + 0xc);
    do {
      bVar5 = uVar4 <= *(uint *)(iVar2 + 0x14);
      if (*(uint *)(iVar2 + 0x14) == uVar4) {
        bVar5 = *param_2 <= *(uint *)(iVar2 + 0x10);
      }
      if (bVar5) {
        iVar3 = *(int *)(iVar2 + 4);
        iVar1 = iVar2;
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
    if (iVar1 != 0) {
      bVar5 = *(uint *)(iVar1 + 0x14) <= uVar4;
      if (uVar4 == *(uint *)(iVar1 + 0x14)) {
        bVar5 = *(uint *)(iVar1 + 0x10) <= *param_2;
      }
      if (bVar5) goto LAB_41b07758;
    }
  }
  local_24 = (uint *)0x0;
  iVar1 = FUN_41b076a4(param_1,param_2,&local_24,0,piVar6);
LAB_41b07758:
  return iVar1 + 0x18;
}
