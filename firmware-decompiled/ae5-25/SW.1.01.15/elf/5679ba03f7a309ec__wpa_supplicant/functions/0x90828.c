// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_00020d64、FUN_0009174e、FUN_0008bc14，使用字符串 "disconnected due to excessive missing ACKs"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090828
// 地址：0x90828
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00090828(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_2;
  iVar1 = FUN_0008b624();
  if (((iVar1 == 0) || (*(int *)(*(int *)(param_1 + 8) + 1000) == 0)) ||
     ((int)((uint)*(byte *)(iVar1 + 0x4f) << 0x1e) < 0)) {
    return;
  }
  FUN_00020d64(param_1,param_2,1,2,"disconnected due to excessive missing ACKs",uVar2);
  FUN_0009174e(param_1,param_2,0x22);
  FUN_0008bc14(param_1,iVar1,0x22);
  return;
}
