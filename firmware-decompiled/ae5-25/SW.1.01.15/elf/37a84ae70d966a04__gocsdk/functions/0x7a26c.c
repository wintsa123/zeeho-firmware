// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__、operator_delete__、FUN_0007a114、FUN_000762b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007a26c
// 地址：0x7a26c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a26c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;

  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 == (void *)0x0) {
    if (*(uint *)(param_1 + 0x14) < 0x1fc00001) {
      uVar2 = *(uint *)(param_1 + 0x14) << 2;
    }
    else {
      uVar2 = 0xffffffff;
    }
    pvVar1 = operator_new__(uVar2);
    pvVar3 = *(void **)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
    *(void **)(param_1 + 8) = pvVar1;
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  FUN_0007a114(param_1,0,param_3,pvVar1,*(undefined4 *)(param_1 + 0x14));
  FUN_000762b4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14),param_4);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return *(undefined4 *)(param_1 + 0x14);
}
