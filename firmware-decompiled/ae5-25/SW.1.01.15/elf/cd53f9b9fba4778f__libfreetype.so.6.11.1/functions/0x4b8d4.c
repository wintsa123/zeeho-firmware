// 功能：实现 FTC_Manager_Reset：清理、释放相关资源或注销对象；调用 FUN_0004aaac、FUN_0004adc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FTC_Manager_Reset
// 地址：0x4b8d4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FTC_Manager_Reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x8c);
    while (iVar1 != 0) {
      FUN_0004aaac(param_1 + 0x84);
      param_3 = extraout_r2;
      iVar1 = *(int *)(param_1 + 0x8c);
    }
    iVar1 = *(int *)(param_1 + 100);
    while (iVar1 != 0) {
      FUN_0004aaac(param_1 + 0x5c);
      param_3 = extraout_r2_00;
      iVar1 = *(int *)(param_1 + 100);
    }
  }
  FUN_0004adc8(param_1,*(undefined4 *)(param_1 + 0x14),param_3,param_4);
  return;
}
