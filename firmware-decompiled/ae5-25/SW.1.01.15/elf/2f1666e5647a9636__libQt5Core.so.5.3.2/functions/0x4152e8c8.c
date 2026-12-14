// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152e43c、FUN_4152e826，操作全局量 LAB_4152e8f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_4152e8c8
// 地址：0x4152e8c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_4152e8c8(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  ushort *puVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;

  uVar4 = FUN_4152e43c(param_2);
  puVar1 = (ushort *)((ulonglong)uVar4 >> 0x20);
  uVar2 = (uint)*puVar1;
  if (uVar2 - 0x7d < 4) {
    param_3 = (undefined1 *)0x0;
  }
  else if ((uVar2 == 0x87) || (uVar2 == 0x8c)) {
    bVar3 = false;
    goto LAB_4152e8f8;
  }
  bVar3 = puVar1[puVar1[1]] == 0x77;
LAB_4152e8f8:
  puVar1 = (ushort *)FUN_4152e826(param_1 + 0x104);
  if (bVar3) {
    param_3 = (undefined1 *)(*(int *)(param_1 + 0x10) + ((int)puVar1 - *(int *)(param_1 + 4) >> 1));
  }
  while (puVar1 < (ushort *)uVar4) {
    uVar2 = (uint)*puVar1;
    if (uVar2 - 0x7d < 0x10) {
      puVar1 = (ushort *)FUN_4152e8c8(param_1,puVar1,param_3,uVar2,param_4);
    }
    else {
      if ((uVar2 == 0x77) && (bVar3)) {
        param_3 = (undefined1 *)
                  (*(int *)(param_1 + 0x10) + ((int)puVar1 + (4 - *(int *)(param_1 + 4)) >> 1));
      }
      if ((uVar2 - 0x9a < 2) && (param_3 != (undefined1 *)0x0)) {
        *param_3 = 1;
      }
      puVar1 = (ushort *)FUN_4152e826(param_1 + 0x104);
    }
  }
  return (ushort *)uVar4;
}
