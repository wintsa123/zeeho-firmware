// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ffd0，操作全局量 LAB_000193c4_1、LAB_00060a70_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000201fc
// 地址：0x201fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000201fc(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 *puStack_2c;

  if (param_2 == 0) {
    return;
  }
  iVar2 = *param_1;
  if ((*(char *)(iVar2 + 0x45) == '\0') && (iVar1 = *(int *)(param_2 + 8), -1 < iVar1 << 0x18)) {
    puStack_38 = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_40 = &LAB_000193c4_1;
    local_30 = 0;
    local_44 = param_1;
    puStack_2c = puStack_38;
    if (*(char *)((int)param_1 + 0x16) != '\0') {
      local_3c = (undefined1 *)0x3bfd5;
      FUN_0001ffd0(&local_44);
      iVar1 = *(int *)(param_2 + 8);
    }
    local_3c = &LAB_00060a70_1;
    if (-1 < iVar1 << 0x15) {
      puStack_38 = &LAB_000193ac_1;
    }
    FUN_0001ffd0(&local_44,param_2);
    if ((param_1[9] == 0) && (*(char *)(iVar2 + 0x45) == '\0')) {
      puStack_38 = (undefined1 *)0x0;
      local_3c = (undefined1 *)0x36e51;
      local_40 = (undefined1 *)0x364a9;
      uStack_34 = 0;
      local_30 = 0;
      local_44 = param_1;
      puStack_2c = (undefined1 *)param_3;
      FUN_0001ffd0(&local_44,param_2);
      if ((param_1[9] == 0) && (*(char *)(iVar2 + 0x45) == '\0')) {
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_3c = (undefined1 *)0x0;
        local_40 = &LAB_000193c4_1;
        local_30 = 0;
        puStack_2c = (undefined1 *)0x0;
        puStack_38 = (undefined1 *)0x3b6d1;
        local_44 = param_1;
        FUN_0001ffd0(&local_44,param_2);
      }
    }
  }
  return;
}
