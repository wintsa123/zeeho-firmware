// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977e0、FUN_00097766，操作全局量 DAT_000d9230，根据条件分支处理。
// 名称：FUN_0007c148
// 地址：0x7c148
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c148(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  if ((DAT_000d9230 == 0) || (iVar1 = FUN_000977e0(DAT_000d9230,0x441), iVar1 < 0)) {
    return;
  }
  FUN_00097766(iVar1,2,extraout_r2,in_r3);
  return;
}
