// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0、FUN_00025d20、FUN_00026344、FUN_00025be8、FUN_00025cc4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025b50
// 地址：0x25b50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025b50(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (param_2 == (int *)0x0) {
    return;
  }
  piVar3 = param_2 + 2;
  if (0 < *param_2) {
    iVar4 = 0;
    do {
      FUN_0001cfe0(param_1,piVar3[1]);
      iVar4 = iVar4 + 1;
      FUN_0001cfe0(param_1,piVar3[2]);
      FUN_0001cfe0(param_1,piVar3[3]);
      uVar2 = (uint)*(byte *)((int)piVar3 + 0x25);
      if ((int)(uVar2 << 0x1e) < 0) {
        FUN_0001cfe0(param_1,piVar3[0x10]);
        uVar2 = (uint)*(byte *)((int)piVar3 + 0x25);
      }
      if ((int)(uVar2 << 0x1d) < 0) {
        FUN_00025d20(param_1,piVar3[0x10]);
      }
      FUN_00026344(param_1,piVar3[4]);
      if (piVar3[5] != 0) {
        FUN_00025be8(param_1,piVar3[5],1);
      }
      FUN_00025cc4(param_1,piVar3[0xc]);
      piVar1 = piVar3 + 0xd;
      piVar3 = piVar3 + 0x12;
      if (*piVar1 != 0) {
        FUN_000208a8(param_1);
      }
    } while (iVar4 < *param_2);
  }
  FUN_0001cfe0(param_1,param_2);
  return;
}
