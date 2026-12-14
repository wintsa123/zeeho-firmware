// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41dc833e、DAT_41e62eac，根据条件分支处理，读写参数对象字段，使用常量 0xd8675309、0xfedabeeb。
// 名称：FUN_41dc830c
// 地址：0x41dc830c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dc830c(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = param_1[3] + param_1[2] ^ param_1[1];
  if (uVar1 == 0xd8675309) {
    uVar2 = 1;
  }
  else {
    if (uVar1 == 0xfedabeeb) {
      if (*(char *)((int)param_1 + *param_1 + 0x18) != -0x29) {
        uVar2 = 3;
        goto LAB_41dc833e;
      }
      if ((param_1[4] ^ param_1[5]) == 0xfedabeeb) {
        return 0;
      }
    }
    uVar2 = 2;
  }
LAB_41dc833e:
  DAT_41e62eac = 0;
  (*DAT_41e62eb0)(uVar2);
  DAT_41e62eac = 1;
  return uVar2;
}
