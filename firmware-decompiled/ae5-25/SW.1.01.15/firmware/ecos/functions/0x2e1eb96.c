// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6641c、FUN_ram_02e6869e、FUN_ram_02d7f3a0、FUN_ram_02d7f408，使用字符串 "unsync byte over range ,error !!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1eb96
// 地址：0x2e1eb96
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1eb96(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int local_20;
  undefined1 auStack_1c [4];

  uVar1 = FUN_ram_02e6641c(**(undefined4 **)(param_1 + 0x29c));
  if (0xa00000 < uVar1) {
    FUN_ram_02e6869e("unsync byte over range ,error !!!\n");
    *param_4 = 3;
  }
  if ((*(char *)(param_1 + 0x248) == '\0') &&
     (FUN_ram_02d7f3a0(*(undefined4 *)(param_1 + 0x104),&local_20,auStack_1c), local_20 - 1U < 2)) {
    *param_4 = 2;
    FUN_ram_02d7f408(*(undefined4 *)(param_1 + 0x104));
  }
  return 0;
}
