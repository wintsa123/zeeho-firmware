// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f7e0，返回处理结果。
// 名称：FUN_0001f814
// 地址：0x1f814
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001f814(void)

{
  int iVar1;

  iVar1 = FUN_0001f7e0();
  return -(uint)(iVar1 == 0);
}
