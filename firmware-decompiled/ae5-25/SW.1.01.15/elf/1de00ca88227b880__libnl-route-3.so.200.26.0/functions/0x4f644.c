// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f5b4、FUN_0004f5f8、FUN_0004f5b0，操作全局量 LAB_0004f672，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f644
// 地址：0x4f644
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f644(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + *(int *)(param_1 + 0xc) * 4);
    if (iVar1 == 0) goto LAB_0004f672;
    FUN_0004f5b4(iVar1,param_1,*(int *)(param_1 + 0xc),iVar2,param_4);
    *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc) * 4) = 0;
    FUN_0004f5f8(param_1);
    iVar2 = *(int *)(param_1 + 0x14);
  }
  iVar2 = 0;
LAB_0004f672:
  FUN_0004f5b0(iVar2,param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0004f5b0(*(undefined4 *)(param_1 + 0x3c),param_1);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0004f5b0(param_1,param_1);
  return 0;
}
