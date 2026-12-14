// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017a50、FUN_00017a6c、__errno_location，操作全局量 DAT_00099410、DAT_00099598，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b9ec
// 地址：0x1b9ec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b9ec(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined4 local_38 [2];
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  FUN_00017a50();
  if (1 < *(byte *)(*(int *)(param_1 + 8) + 0x14)) {
    FUN_00017a6c();
    *param_2 = 1;
    return 0;
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x15) != '\0') {
    FUN_00017a6c();
    *param_2 = 0;
    return 0;
  }
  local_28 = 1;
  uStack_24 = 0;
  local_38[0] = 1;
  local_30 = DAT_00099410 + 1;
  iStack_2c = local_30 >> 0x1f;
  iVar1 = (*DAT_00099598)(*(undefined4 *)(param_1 + 0xc),0xc,local_38);
  if (iVar1 == 0) {
    bVar3 = (short)local_38[0] != 2;
    FUN_00017a6c();
    *param_2 = (uint)bVar3;
    return 0;
  }
  piVar2 = __errno_location();
  *(int *)(param_1 + 0x14) = *piVar2;
  FUN_00017a6c();
  *param_2 = 0;
  return 0xe0a;
}
