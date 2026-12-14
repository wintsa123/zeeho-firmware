// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f41c、FUN_ram_02d10d20、FUN_ram_02e0e934、FUN_ram_02d87934，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0ea16
// 地址：0x2e0ea16
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e0ea16(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;

  lVar5 = FUN_ram_02d7f41c(*(undefined4 *)(param_1 + 0x168));
  if (lVar5 == -1) {
    return true;
  }
  uVar1 = FUN_ram_02d10d20(lVar5 + param_2 * 90000,90000,0);
  uVar2 = FUN_ram_02e0e934(param_1,uVar1);
  *(uint *)(param_1 + 0x1b0) = uVar2;
  if (-1 < (int)uVar2) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xfc) + uVar2 * 4);
    iVar3 = iVar4 / 0x200 << 9;
    *param_3 = iVar3;
    param_3[1] = iVar3 >> 0x1f;
    *(int *)(param_1 + 0x1a0) = iVar4;
    *(int *)(param_1 + 0x1a4) = iVar4 >> 0x1f;
    *(int *)(param_1 + 0x1c4) = iVar3;
    lVar5 = (ulonglong)uVar2 * (ulonglong)*(uint *)(param_1 + 0x110);
    uVar1 = FUN_ram_02d10d20((int)lVar5,
                             (int)((ulonglong)lVar5 >> 0x20) +
                             ((int)uVar2 >> 0x1f) * *(uint *)(param_1 + 0x110),
                             *(undefined4 *)(param_1 + 0x120),0);
    *(int *)(param_1 + 0x1ac) = iVar4 % 0x200;
    *(undefined4 *)(param_1 + 0x1cc) = uVar1;
    *(code **)(param_1 + 0xe0) = FUN_ram_02e0e012;
    FUN_ram_02d87934();
  }
  else {
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1a4) = 0;
  }
  *(undefined1 *)(param_1 + 0x158) = 1;
  return -1 >= (int)uVar2;
}
