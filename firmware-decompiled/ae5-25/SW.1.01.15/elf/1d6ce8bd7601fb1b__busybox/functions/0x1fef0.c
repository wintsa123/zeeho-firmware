// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b1b0、FUN_000869d8、FUN_00098be8、FUN_0008699c、FUN_000971dc，使用字符串 "%s"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_0001fef0
// 地址：0x1fef0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001fef0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_a0 [132];

  local_a0[0] = 0xd;
  iVar1 = FUN_0008b1b0(local_a0 + 1,0x7e,param_2);
  uVar2 = iVar1 + 1;
  if (0x7d < uVar2) {
    uVar2 = 0x7e;
  }
  local_a0[uVar2] = 0;
  if (param_1 << 0x1f < 0) {
    FUN_000869d8(DAT_000d9a58,0,0x18);
    FUN_00098be8(6,"%s",local_a0 + 1);
    FUN_0008699c();
  }
  local_a0[uVar2] = 10;
  local_a0[uVar2 + 1] = 0;
  if (param_1 << 0x1e < 0) {
    FUN_000971dc(2,local_a0);
  }
  return;
}
