// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c328，操作全局量 LAB_0002d33c、LAB_0002d30c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d2e8
// 地址：0x2d2e8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d2e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1[0x68] == 0) {
    iVar1 = FUN_0002c328();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1[0x6e] + 0x14);
    if (iVar1 + 0xd0 == param_1[0x68]) goto LAB_0002d33c;
  }
  else {
    iVar1 = *(int *)(param_1[0x6e] + 0x14);
    if (iVar1 + 0xd0 == param_1[0x68]) {
LAB_0002d33c:
      iVar2 = *param_1;
      *(undefined4 *)(iVar2 + 0x14) = 0x62;
      *(int *)(iVar2 + 0x18) = iVar1;
      (**(code **)(iVar2 + 4))(param_1,3,iVar1,*(code **)(iVar2 + 4),param_4);
      param_1[0x68] = 0;
      goto LAB_0002d30c;
    }
  }
  iVar1 = (**(code **)(param_1[6] + 0x14))(param_1,iVar1);
  if (iVar1 == 0) {
    return 0;
  }
LAB_0002d30c:
  *(uint *)(param_1[0x6e] + 0x14) = *(int *)(param_1[0x6e] + 0x14) + 1U & 7;
  return 1;
}
