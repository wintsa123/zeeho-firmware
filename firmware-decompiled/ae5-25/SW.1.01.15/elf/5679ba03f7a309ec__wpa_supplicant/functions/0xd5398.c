// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1c0、0x2e4、0x10000。
// 名称：FUN_000d5398
// 地址：0xd5398
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d5398(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((*(int *)(param_1 + 0x1c0) == 9) && ((*(uint *)(param_1 + 0x2e4) & 0x10000) != 0)) &&
     (*(int *)(param_1 + 0xf6c) != 0)) {
    *(byte *)(param_2 + 0xc2) = *(byte *)(param_2 + 0xc2) | 2;
    *(char *)(param_2 + 0xc3) = (char)*(undefined4 *)(param_1 + 0xf70);
    if (*(int *)(param_1 + 0xf78) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xf74);
      *(char *)(param_2 + 200) = (char)*(int *)(param_1 + 0xf78);
      *(undefined4 *)(param_2 + 0xc4) = uVar1;
    }
  }
  return;
}
