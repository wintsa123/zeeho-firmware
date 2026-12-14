// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004341c、FUN_00042c98，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00043514
// 地址：0x43514
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00043514(int param_1,undefined4 *param_2)

{
  int iVar1;

  if ((*(char *)(param_1 + 0x42) == '\x01') && ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1c) < 0))
  {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0004341c(param_1);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x42) != '\0') {
        *param_2 = 0;
        iVar1 = FUN_00042c98(param_1);
        if (iVar1 == 0) {
          *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 8;
          return 0;
        }
        *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf7;
        return iVar1;
      }
      *param_2 = 1;
    }
  }
  return iVar1;
}
