// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00099410、DAT_00099598，根据条件分支处理，读写参数对象字段，使用常量 0x1fe。
// 名称：FUN_0001e908
// 地址：0x1e908
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001e908(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint local_38 [2];
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_38[0] = *(ushort *)(param_1 + 0x12) & 3;
  if (local_38[0] == 1) {
    iVar2 = *(int *)(param_1 + 8);
    if (*(char *)(iVar2 + 0x15) != '\0') {
      return 0;
    }
    local_30 = DAT_00099410 + 2;
    local_28 = 0x1fe;
    uStack_24 = 0;
    iStack_2c = local_30 >> 0x1f;
    iVar1 = (*DAT_00099598)(*(undefined4 *)(param_1 + 0xc),0xd,local_38);
    if (-1 < iVar1) {
      *(undefined1 *)(iVar2 + 0x15) = 1;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
      return iVar1;
    }
  }
  else {
    iVar1 = (*DAT_00099598)(*(undefined4 *)(param_1 + 0xc),0xd,param_2);
  }
  return iVar1;
}
