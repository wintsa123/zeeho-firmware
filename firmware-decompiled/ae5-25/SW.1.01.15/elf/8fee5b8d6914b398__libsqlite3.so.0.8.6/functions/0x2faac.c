// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fa00、FUN_0002c77c、FUN_0002bc8c、FUN_0002cdf4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002faac
// 地址：0x2faac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002faac(int param_1,uint param_2)

{
  int iVar1;

  if ((*(ushort *)(param_1 + 8) & 0x12) == 0) {
    FUN_0002fa00();
  }
  else {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 2;
    if ((uint)*(byte *)(param_1 + 10) != (param_2 & 0xfffffff7)) {
      FUN_0002c77c(param_1,param_2 & 0xfffffff7);
    }
    if ((((int)(param_2 << 0x1c) < 0) && (*(int *)(param_1 + 0x10) << 0x1f < 0)) &&
       (iVar1 = FUN_0002bc8c(param_1), iVar1 != 0)) {
      return 0;
    }
    if ((*(ushort *)(param_1 + 8) & 0x202) == 2) {
      FUN_0002cdf4(param_1);
    }
  }
  if ((uint)*(byte *)(param_1 + 10) == (param_2 & 0xfffffff7)) {
    return *(undefined4 *)(param_1 + 0x10);
  }
  return 0;
}
