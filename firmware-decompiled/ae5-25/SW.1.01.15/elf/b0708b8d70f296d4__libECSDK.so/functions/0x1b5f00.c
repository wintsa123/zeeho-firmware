// 功能：实现 engine_unlocked_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_1 + 0x38 处的函数指针间接调用。
// 名称：engine_unlocked_init
// 地址：0x1b5f00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int engine_unlocked_init(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x5c);
  if ((iVar2 == 0) && (*(code **)(param_1 + 0x38) != (code *)0x0)) {
    iVar1 = (**(code **)(param_1 + 0x38))();
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x5c);
  }
  else {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x5c) = iVar2 + 1;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  return iVar1;
}
