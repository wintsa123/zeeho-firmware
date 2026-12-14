// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025858、FUN_000637f4，操作全局量 LAB_00063154_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063824
// 地址：0x63824
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00063824(int param_1)

{
  int iVar1;

  if (((int)((uint)*(byte *)(param_1 + 0xd19) << 0x1f) < 0) &&
     (iVar1 = FUN_00025858(&LAB_00063154_1,param_1,0), iVar1 == 0)) {
    FUN_000637f4(param_1);
    return;
  }
  return;
}
