// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_layer_at、dfb_layer_region_set_configuration、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000511b4
// 地址：0x511b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000511b4(int param_1,void *param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x10c) == 0) {
    iVar1 = dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x28))
                      (iVar1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),param_2,0);
  }
  else {
    iVar1 = dfb_layer_region_set_configuration(*(int *)(param_1 + 0x10c));
  }
  if (iVar1 == 0) {
    memcpy((void *)(param_1 + 0x110),param_2,100);
  }
  return iVar1;
}
