// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c、FUN_00040136、FUN_0002ced8，操作全局量 DAT_000e648c、PTR_DAT_000c02ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002cf98
// 地址：0x2cf98
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0002cf98(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 **local_c;

  local_20 = auStack_1c;
  local_c = (undefined1 **)0x0;
  local_18 = param_2;
  local_14 = param_3;
  if ((DAT_000e648c != 0) && (local_10 = FUN_0003ff6c(DAT_000e648c,auStack_1c), -1 < local_10)) {
    local_20 = (undefined1 *)FUN_00040136(DAT_000e648c,local_10);
    local_c = &local_20;
  }
  if (local_c == (undefined1 **)0x0) {
    local_c = (undefined1 **)FUN_0002ced8(&local_20,&PTR_DAT_000c02ec,0x1d);
  }
  if (local_c != (undefined1 **)0x0) {
    *param_1 = *(undefined4 *)*local_c;
  }
  return local_c != (undefined1 **)0x0;
}
