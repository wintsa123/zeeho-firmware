// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f92e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003a2cc
// 地址：0x3a2cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a2cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002f92e(*(undefined4 *)(param_1 + 0xf84));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}
