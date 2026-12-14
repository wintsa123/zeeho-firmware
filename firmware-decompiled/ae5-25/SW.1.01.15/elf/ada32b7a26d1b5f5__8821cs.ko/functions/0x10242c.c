// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x584、0x6c0、0x420。
// 名称：FUN_0010242c
// 地址：0x10242c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010242c(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 == 0) && (*(char *)(param_1 + 0x584) == '\0')) {
    uVar1 = (**(code **)(param_1 + 900))(param_1,0x6c0);
    *(undefined4 *)(param_1 + 0x420) = uVar1;
    iVar2 = (**(code **)(param_1 + 900))(param_1,0x6c4);
    *(int *)(param_1 + 0x424) = iVar2;
    if (*(int *)(param_1 + 0x420) == param_3 && iVar2 == param_4) {
      return;
    }
  }
  (**(code **)(param_1 + 0x388))(param_1,0x6c0,param_3);
  (**(code **)(param_1 + 0x388))(param_1,0x6c4,param_4);
  (**(code **)(param_1 + 0x388))(param_1,0x6c8,param_5);
  (**(code **)(param_1 + 0x374))(param_1,0x6cc,param_6);
  *(undefined4 *)(param_1 + 0x428) = param_5;
  *(undefined1 *)(param_1 + 0x42c) = param_6;
  return;
}
