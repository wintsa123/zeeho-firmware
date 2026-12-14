// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017b6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017c80
// 地址：0x17c80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017c80(int param_1)

{
  ushort uVar1;

  uVar1 = *(ushort *)(param_1 + 0x18);
  if ((uVar1 & 0x11) == 0) {
    return;
  }
  if ((int)((uint)uVar1 << 0x1f) < 0) {
    *(ushort *)(param_1 + 0x18) = uVar1 & 0xffef ^ 3;
    FUN_00017b6c(param_1,2);
    return;
  }
  *(ushort *)(param_1 + 0x18) = uVar1 & 0xffef;
  return;
}
