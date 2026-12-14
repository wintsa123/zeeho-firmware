// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x104，返回处理结果。
// 名称：FUN_00025fb0
// 地址：0x25fb0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00025fb0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x100), iVar1 == 0)) ||
     (*(int *)(param_1 + 0x104) <= param_3)) {
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + param_3 * 8);
  *param_2 = *(undefined4 *)(iVar1 + param_3 * 8 + 4);
  return uVar2;
}
