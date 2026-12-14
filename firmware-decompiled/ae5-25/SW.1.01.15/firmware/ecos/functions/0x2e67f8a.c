// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff36，返回处理结果。
// 名称：FUN_ram_02e67f8a
// 地址：0x2e67f8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e67f8a(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x14);
  if (pcVar2 == (code *)0x0) {
    return 0xffffff36;
  }
  if ((param_4 == (int *)0x0) || (*param_4 != 0)) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0;
}
