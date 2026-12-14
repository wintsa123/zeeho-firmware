// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043404、FUN_00043468、FUN_000434cc、FUN_000432d8、FUN_000433a0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c998c
// 地址：0xc998c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c998c(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x90) << 0x16 < 0) {
    uVar1 = 0x200;
  }
  else if (*(int *)(param_2 + 0x90) << 0x1c < 0) {
    uVar1 = 8;
  }
  else {
    uVar1 = 4;
  }
  *(undefined4 *)(param_1 + 0x11c) = uVar1;
  FUN_00043404(*(undefined4 *)(param_1 + 0x1b0),0);
  FUN_00043468(*(undefined4 *)(param_1 + 0x1b0),0);
  FUN_000434cc(*(undefined4 *)(param_1 + 0x1b0),0);
  FUN_000432d8(*(undefined4 *)(param_1 + 0x1b0),0);
  FUN_000433a0(*(undefined4 *)(param_1 + 0x1b0),0);
  *(undefined4 *)(param_1 + 0x110) = 1;
  *(undefined4 *)(param_1 + 0x118) = 1;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),8);
  FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),6,*(undefined4 *)(param_1 + 0x11c));
  FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),4,*(undefined4 *)(param_1 + 0x110));
  FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),5,*(undefined4 *)(param_1 + 0x118));
  FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),7,*(undefined4 *)(param_1 + 0x124));
  FUN_00044720(*(undefined4 *)(param_1 + 0x1b0));
  return;
}
