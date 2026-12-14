// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008451a、FUN_00083f46，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008549c
// 地址：0x8549c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008549c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008451a();
  if (iVar1 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1c) < 0) {
      if (-1 < *(int *)(iVar1 + 0x158) << 0x1c) {
        uVar2 = *(undefined4 *)(iVar1 + 0x28);
        *param_2 = *(undefined4 *)(iVar1 + 0x2c);
        return uVar2;
      }
    }
    else if (-1 < *(int *)(iVar1 + 0x158) << 0x1e) {
      uVar2 = *(undefined4 *)(iVar1 + 0x20);
      *param_2 = *(undefined4 *)(iVar1 + 0x24);
      return uVar2;
    }
    iVar1 = FUN_00083f46(param_1);
    if (-1 < iVar1) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xd8) + 8);
      *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xd8) + 4);
      return uVar2;
    }
  }
  return 0;
}
