// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0fff8、FUN_41b11bf6、FUN_41b11578、FUN_41b11bbc、FUN_41adc2cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b11c38
// 地址：0x41b11c38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11c38(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_44;
  undefined4 *local_40 [5];
  undefined1 auStack_2c [8];

  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)*param_2) {
    while (puVar3 = puVar3 + 1, (undefined4 *)*param_2 != puVar3) {
      local_40[0] = (undefined4 *)*param_1;
      local_44 = puVar3;
      iVar1 = FUN_41b0fff8(&local_44,local_40);
      if (iVar1 == 0) {
        local_40[0] = puVar3;
        FUN_41b11bf6(local_40,0);
      }
      else {
        FUN_41b11578(local_40,*puVar3);
        puVar4 = puVar3;
        for (iVar1 = (int)puVar3 - *param_1 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          uVar2 = *puVar4;
          puVar4 = puVar4 + -1;
          FUN_41b11bbc(uVar2,*puVar4);
        }
        FUN_41b11bbc(*(undefined4 *)*param_1,local_40);
        FUN_41adc2cc(auStack_2c);
      }
    }
  }
  return;
}
