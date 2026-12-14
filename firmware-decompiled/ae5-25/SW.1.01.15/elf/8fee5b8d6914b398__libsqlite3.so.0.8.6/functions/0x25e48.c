// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025c58、FUN_0001cfe0，操作全局量 LAB_00025ea4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025e48
// 地址：0x25e48
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025e48(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;

  puVar1 = (undefined4 *)param_1[5];
  uVar4 = **(undefined4 **)*param_1;
  if (-1 < param_1[3] + -1) {
    puVar1 = puVar1 + 0xc;
    iVar3 = param_1[3] + -1;
    do {
      while( true ) {
        uVar2 = (uint)*(ushort *)((int)puVar1 + -0x26);
        if (((int)(uVar2 << 0x1f) < 0) && (puVar1[-0xc] != 0)) {
          FUN_00025c58(uVar4);
          uVar2 = (uint)*(ushort *)((int)puVar1 + -0x26);
        }
        if ((-1 < (int)(uVar2 << 0x1b)) && (-1 < (int)(uVar2 << 0x1a))) break;
        uVar5 = puVar1[-5];
        puVar1 = puVar1 + 0xc;
        FUN_00025e48(uVar5);
        FUN_0001cfe0(uVar4,uVar5);
        bVar6 = iVar3 == 0;
        iVar3 = iVar3 + -1;
        if (bVar6) goto LAB_00025ea4;
      }
      puVar1 = puVar1 + 0xc;
      bVar6 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar6);
LAB_00025ea4:
    puVar1 = (undefined4 *)param_1[5];
  }
  if (puVar1 == param_1 + 6) {
    return;
  }
  FUN_0001cfe0(uVar4);
  return;
}
