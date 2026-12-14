// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018de8
// 地址：0x18de8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00018de8(char *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;

  if (param_2 == -2) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 6;
    }
    return iVar2;
  }
  if (*param_1 == param_2) {
    uVar1 = *(ushort *)(param_1 + 2);
    iVar2 = 4;
  }
  else {
    if (-1 < *param_1) {
      return 0;
    }
    iVar2 = 1;
    uVar1 = *(ushort *)(param_1 + 2);
  }
  if (param_3 == (uVar1 & 3)) {
    return iVar2 + 2;
  }
  if ((int)((param_3 & uVar1) << 0x1e) < 0) {
    return iVar2 + 1;
  }
  return iVar2;
}
