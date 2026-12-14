// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202a450、FUN_4202a33c、FUN_4202a078、FUN_42017e70、FUN_4202c6bc，操作全局量 LAB_4201943e，根据条件分支处理，包含循环遍历。
// 名称：FUN_42019408
// 地址：0x42019408
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_42019408(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_28 [24];

  if (*(int *)(param_1 + 0x2c) < 1) {
    iVar1 = FUN_4202a450(*(undefined4 *)(param_1 + 0x34));
    uVar4 = 2;
    if (iVar1 != 0) {
      uVar4 = FUN_4202a33c(*(undefined4 *)(param_1 + 0x34));
      iVar1 = FUN_4202a078(*(undefined4 *)(param_1 + 0x34));
      if (iVar1 == 0) {
        FUN_42017e70(param_1);
        if (0 < *(int *)(param_1 + 0x28)) {
          while (iVar1 = FUN_4202c6bc(param_1 + 0x18), iVar1 != 0) {
            FUN_420192c8(param_1,*(undefined4 *)(iVar1 + 8));
          }
        }
        if (uVar4 == 1) {
          if (*(int *)(param_1 + 0x58) == 0) goto LAB_4201943e;
          while (iVar1 = FUN_4202bf78(*(undefined4 *)(param_1 + 0x50)), 0 < iVar1) {
            FUN_4202ba7c(*(undefined4 *)(param_1 + 0x50),auStack_28);
            FUN_4202ba90(auStack_28);
            uVar2 = FUN_4202bb18(auStack_28);
            FUN_42026090();
            FUN_42026000(uVar2,param_1);
            iVar1 = FUN_42026014(uVar2);
            if (iVar1 != 0) {
              uVar3 = FUN_42026030(uVar2);
              FUN_42019330(param_1,uVar3);
            }
            FUN_42026020(uVar2,0);
            FUN_4202bae0(auStack_28);
            FUN_4202651c(uVar2);
            FUN_42029b3c(*(undefined4 *)(param_1 + 4));
            *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
          }
          FUN_42019228(param_1,*(undefined4 *)(param_1 + 0x58));
          uVar4 = 0;
          *(undefined4 *)(param_1 + 0x58) = 0;
        }
      }
      else if (uVar4 == 1) {
LAB_4201943e:
        return (uint)(*(int *)(param_1 + 0x2c) < 1);
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
