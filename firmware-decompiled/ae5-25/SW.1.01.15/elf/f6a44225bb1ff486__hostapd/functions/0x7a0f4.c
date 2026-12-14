// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032538、FUN_0003247e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a0f4
// 地址：0x7a0f4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007a0f4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x4bc) << 0x1f;
  if (iVar1 < 0) {
    FUN_00032538(0x7a3d5,param_1,param_2,iVar1,param_1,param_2,param_3);
    FUN_0003247e(0,*(int *)(param_1 + 0x85c) * 1000,0x7a3d5,param_1,param_2);
  }
  return;
}
