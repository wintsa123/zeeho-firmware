// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ccb84、FUN_0001e012，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cdcc8
// 地址：0xcdcc8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cdcc8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != 0) && ((*(uint *)(param_2 + 0x238) & 0xfffffffd) != 0)) {
    *(undefined4 *)(param_2 + 0x238) = 0;
    *(undefined4 *)(param_2 + 0x3a0) = 0;
    FUN_000ccb84(param_1,param_2,1,0,param_4);
    FUN_0001e012(param_1,param_2);
    if ((*(int *)(param_1 + 0xf4) == 0) && (*(int *)(param_1 + 0xf0) == 0)) {
      *(undefined4 *)(param_1 + 0xe8) = 1;
    }
  }
  return;
}
