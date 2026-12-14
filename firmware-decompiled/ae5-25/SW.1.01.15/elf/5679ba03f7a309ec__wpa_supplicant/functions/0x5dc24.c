// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_00020fc0、FUN_0005cf7c、FUN_00054846，使用字符串 "Added SD Query %p"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005dc24
// 地址：0x5dc24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005dc24(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)FUN_000252ba(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      puVar1[3] = 1;
    }
    else {
      puVar1[1] = *param_2;
      *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_2 + 1);
    }
    iVar2 = FUN_00020fc0(param_3);
    puVar1[5] = iVar2;
    if (iVar2 == 0) {
      FUN_0005cf7c(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x4a8);
      *puVar1 = uVar3;
      *(undefined4 **)(param_1 + 0x4a8) = puVar1;
      FUN_00054846(param_1,"Added SD Query %p",puVar1,uVar3,param_4);
      if (param_2 == (undefined4 *)0x0) {
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
        for (puVar4 = *(undefined4 **)(param_1 + 0x14); puVar4 != (undefined4 *)(param_1 + 0x14);
            puVar4 = (undefined4 *)*puVar4) {
          if ((int)puVar4[0x18c] < 1) {
            iVar2 = 1;
          }
          else {
            iVar2 = puVar4[0x18c] + 1;
          }
          puVar4[0x18c] = iVar2;
        }
      }
    }
  }
  return puVar1;
}
