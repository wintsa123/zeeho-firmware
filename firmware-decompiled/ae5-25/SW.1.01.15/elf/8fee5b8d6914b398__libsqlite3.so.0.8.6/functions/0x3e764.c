// 功能：实现 sqlite3_vmprintf：处理相关业务逻辑；调用 sqlite3_initialize、FUN_0002e9c0、FUN_0001d784，根据条件分支处理，返回处理结果。
// 名称：sqlite3_vmprintf
// 地址：0x3e764
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_vmprintf(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_74;
  undefined1 *local_70;
  undefined1 *puStack_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  undefined1 auStack_58 [76];

  local_74 = sqlite3_initialize();
  if (local_74 == 0) {
    local_5c = 0;
    local_60 = 1000000000;
    local_70 = auStack_58;
    local_64 = 0x46;
    puStack_6c = local_70;
    local_68 = local_74;
    FUN_0002e9c0(&local_74,param_1,param_2);
    uVar1 = FUN_0001d784(&local_74);
    return uVar1;
  }
  return 0;
}
