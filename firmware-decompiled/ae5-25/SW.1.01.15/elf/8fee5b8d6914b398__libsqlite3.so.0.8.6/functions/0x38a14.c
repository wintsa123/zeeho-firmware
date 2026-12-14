// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023c84、FUN_000389d0、FUN_00020cb0，使用字符串 "BINARY"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038a14
// 地址：0x38a14
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_00038a14(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;

  uVar7 = (uint)*(ushort *)(param_2 + 0x34);
  if (param_1[9] == 0) {
    if ((int)((uint)*(byte *)(param_2 + 0x37) << 0x1c) < 0) {
      uVar3 = (uint)*(ushort *)(param_2 + 0x32);
      uVar1 = *param_1;
      iVar4 = uVar7 - uVar3;
    }
    else {
      uVar1 = *param_1;
      iVar4 = 0;
      uVar3 = uVar7;
    }
    piVar2 = (int *)FUN_00023c84(uVar1,uVar3,iVar4);
    if (piVar2 != (int *)0x0) {
      if (uVar7 != 0) {
        piVar6 = piVar2 + 4;
        uVar3 = 0;
        do {
          iVar4 = 0;
          if (*(char **)(*(int *)(param_2 + 0x20) + uVar3 * 4) != "BINARY") {
            iVar4 = FUN_000389d0(param_1);
          }
          iVar5 = *(int *)(param_2 + 0x1c);
          piVar6 = piVar6 + 1;
          *piVar6 = iVar4;
          *(undefined1 *)(piVar2[4] + uVar3) = *(undefined1 *)(iVar5 + uVar3);
          uVar3 = uVar3 + 1;
        } while (uVar7 != uVar3);
      }
      if (param_1[9] == 0) {
        return piVar2;
      }
      iVar4 = *piVar2;
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        FUN_00020cb0(piVar2);
        return (int *)0x0;
      }
    }
  }
  return (int *)0x0;
}
