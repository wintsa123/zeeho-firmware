// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ba58、FUN_00047acc、FUN_000463e0、FUN_00026f04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00047ba0
// 地址：0x47ba0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2（旧版）

int FUN_00047ba0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x18);
  uVar2 = *(int *)(*(int *)(param_1 + (*(char *)(param_1 + 0x44) + 0x1e) * 4) + 0x3c) - iVar3;
  if (*(ushort *)(param_1 + 0x20) <= uVar2) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x20);
  }
  if ((uint)(param_2 + param_3) <= uVar2) {
    *(int *)(param_5 + 0xc) = param_3;
    *(int *)(param_5 + 0x10) = param_2 + iVar3;
    *(undefined2 *)(param_5 + 8) = 0x1010;
    return 0;
  }
  *(undefined2 *)(param_5 + 8) = 1;
  if (*(int *)(param_5 + 0x18) < param_3 + 2) {
    iVar3 = FUN_0002ba58(param_5,param_3 + 2);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar1 = *(undefined4 *)(param_5 + 0x10);
  }
  else {
    uVar1 = *(undefined4 *)(param_5 + 0x14);
    *(undefined4 *)(param_5 + 0x10) = uVar1;
  }
  if (param_4 == 0) {
    iVar3 = FUN_00047acc(param_1,param_2,param_3,uVar1);
  }
  else {
    iVar3 = FUN_000463e0(param_1,param_2,param_3,uVar1,0);
  }
  if (iVar3 == 0) {
    *(undefined1 *)(*(int *)(param_5 + 0x10) + param_3) = 0;
    *(undefined1 *)(*(int *)(param_5 + 0x10) + param_3 + 1) = 0;
    *(int *)(param_5 + 0xc) = param_3;
    *(undefined2 *)(param_5 + 8) = 0x210;
  }
  else if (((*(ushort *)(param_5 + 8) & 0x2460) != 0) || (*(int *)(param_5 + 0x18) != 0)) {
    FUN_00026f04(param_5);
    return iVar3;
  }
  return iVar3;
}
