// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000112b2，根据条件分支处理。
// 名称：FUN_00011470
// 地址：0x11470
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00011470(undefined4 param_1,byte param_2)

{
  undefined2 *puVar1;
  byte *pbVar2;

  if (param_2 == 0xdb) {
    puVar1 = (undefined2 *)FUN_000112b2(param_1,2);
    *puVar1 = 0xdddb;
    return;
  }
  if (param_2 < 0xdc) {
    if (param_2 == 0xc0) {
      puVar1 = (undefined2 *)FUN_000112b2(param_1,2);
      *puVar1 = 0xdcdb;
      return;
    }
    if (param_2 < 0xc1) {
      if (param_2 == 0x11) {
        puVar1 = (undefined2 *)FUN_000112b2(param_1,2);
        *puVar1 = 0xdedb;
        return;
      }
      if (param_2 == 0x13) {
        puVar1 = (undefined2 *)FUN_000112b2(param_1,2);
        *puVar1 = 0xdfdb;
        return;
      }
    }
  }
  pbVar2 = (byte *)FUN_000112b2(param_1,1);
  *pbVar2 = param_2;
  return;
}
