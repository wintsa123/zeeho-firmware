// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b13944、FUN_41b17912，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b17936
// 地址：0x41b17936
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b17936(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_28;
  undefined4 *local_24;

  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)*param_2) {
    while (puVar3 = puVar3 + 1, (undefined4 *)*param_2 != puVar3) {
      puVar5 = (undefined4 *)*param_1;
      local_28 = puVar3;
      local_24 = puVar5;
      iVar1 = FUN_41b13944(&local_28,&local_24);
      if (iVar1 == 0) {
        local_24 = puVar3;
        FUN_41b17912(&local_24,0);
      }
      else {
        uVar2 = *(undefined4 *)*puVar3;
        puVar4 = puVar3;
        for (iVar1 = (int)puVar3 - (int)puVar5 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          *(undefined4 *)*puVar4 = *(undefined4 *)puVar4[-1];
          puVar4 = puVar4 + -1;
        }
        *(undefined4 *)*puVar5 = uVar2;
      }
    }
  }
  return;
}
