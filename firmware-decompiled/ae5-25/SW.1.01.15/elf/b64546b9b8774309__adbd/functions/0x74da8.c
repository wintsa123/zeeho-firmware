// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009850c、FUN_00074bfe、FUN_000988ae，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00074da8
// 地址：0x74da8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00074da8(byte *param_1,int param_2,uint param_3,byte param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  undefined1 auStack_30 [8];
  uint local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  byte *local_18;
  byte local_11;
  int local_10;
  int local_c;

  local_1c = param_1 + param_2;
  local_10 = 0;
  local_18 = param_1;
  do {
    while( true ) {
      if (local_18 == local_1c) {
        return local_10;
      }
      if ((local_18 == param_1) && ((param_4 & 1) != 0)) {
        local_11 = 0x20;
      }
      else {
        local_11 = 0;
      }
      switch(param_3 & 7) {
      case 0:
        local_c = FUN_0009850c(local_18,param_2,&local_28);
        if (local_c < 0) {
          return -1;
        }
        local_18 = local_18 + local_c;
        break;
      case 1:
        local_28 = (uint)*local_18;
        local_18 = local_18 + 1;
        break;
      case 2:
        local_28 = (uint)CONCAT11(*local_18,local_18[1]);
        local_18 = local_18 + 2;
        break;
      default:
        return -1;
      case 4:
        local_28 = (uint)*local_18 << 0x18 | (uint)local_18[1] << 0x10 | (uint)local_18[2] << 8 |
                   (uint)local_18[3];
        local_18 = local_18 + 4;
      }
      if ((local_18 == local_1c) && ((param_4 & 1) != 0)) {
        local_11 = 0x40;
      }
      if ((param_3 & 8) != 0) break;
      local_20 = FUN_00074bfe(local_28,local_11 | param_4,param_5,param_6,param_7);
      if (local_20 < 0) {
        return -1;
      }
      local_10 = local_20 + local_10;
    }
    local_24 = FUN_000988ae(auStack_30,6,local_28);
    for (local_c = 0; local_c < local_24; local_c = local_c + 1) {
      local_20 = FUN_00074bfe(auStack_30[local_c],local_11 | param_4,param_5,param_6,param_7);
      if (local_20 < 0) {
        return -1;
      }
      local_10 = local_20 + local_10;
    }
  } while( true );
}
