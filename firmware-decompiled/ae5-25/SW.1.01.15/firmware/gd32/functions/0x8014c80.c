// 功能：将输入记录存入 0x20007e38 开始的缓冲区，转交 0x80242b0 处理配置保存。
// 名称：FUN_08014c80
// 地址：0x8014c80
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08014c80(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  _DAT_20007e38 = *param_1;
  _DAT_20007e3c = param_1[1];
  _DAT_20007e40 = param_1[2];
  _DAT_20007e44 = param_1[3];
  iVar1 = FUN_080242b0(&DAT_20007e38);
  if (iVar1 == 0) {
    *param_3 = 0x72;
  }
  return iVar1 == 0;
}
