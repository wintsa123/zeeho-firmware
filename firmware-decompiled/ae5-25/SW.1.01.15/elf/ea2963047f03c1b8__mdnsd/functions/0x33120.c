// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003268c，根据条件分支处理，返回处理结果。
// 名称：FUN_00033120
// 地址：0x33120
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00033120(void)

{
  uint uVar1;
  uint extraout_r2;

  uVar1 = FUN_0003268c();
  if ((uVar1 != 0) && (uVar1 = uVar1 + 4, extraout_r2 < uVar1)) {
    uVar1 = 0;
  }
  return uVar1;
}
