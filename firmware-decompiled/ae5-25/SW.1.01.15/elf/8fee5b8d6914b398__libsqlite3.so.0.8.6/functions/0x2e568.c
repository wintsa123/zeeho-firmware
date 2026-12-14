// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025c58、FUN_0002e494、FUN_00023f40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e568
// 地址：0x2e568
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002e568(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[0x6e];
  iVar1 = *param_1;
  if (((iVar3 == 0) || (*(char *)((int)param_1 + 0x19a) != '\0')) ||
     ((int)((uint)*(ushort *)
                   (*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + (uint)*(byte *)(iVar1 + 0x98) * 0x10
                                     + 4) + 4) + 0x16) << 0x1f) < 0)) {
    if (param_2 == 0) {
      return;
    }
    FUN_00025c58();
    return;
  }
  iVar1 = FUN_0002e494(iVar1,*(undefined4 *)(iVar3 + 0x18),param_2);
  iVar2 = param_1[0x16];
  *(int *)(iVar3 + 0x18) = iVar1;
  if (iVar2 == 0) {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_00023f40(param_1,iVar1,param_1 + 0x15,param_1 + 0x16,1);
  return;
}
