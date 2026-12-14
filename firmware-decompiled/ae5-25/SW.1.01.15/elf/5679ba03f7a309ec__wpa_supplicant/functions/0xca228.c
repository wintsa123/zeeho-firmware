// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c904、FUN_0001e032、FUN_0001c97e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ca228
// 地址：0xca228
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ca228(int param_1)

{
  int iVar1;

  iVar1 = FUN_0001c904(*(undefined4 *)(param_1 + 0xcc));
  if (iVar1 != 0) {
    FUN_0001e032(param_1,iVar1);
    *(undefined4 *)(iVar1 + 0x238) = 1;
    FUN_0001c97e(iVar1);
  }
  return iVar1;
}
