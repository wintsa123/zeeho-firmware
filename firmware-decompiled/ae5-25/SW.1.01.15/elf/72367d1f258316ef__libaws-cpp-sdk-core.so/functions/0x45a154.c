// 功能：future 结果清理：按结果存储类型调用对应的销毁或释放函数
// 名称：FUN_0045a154
// 地址：0x45a154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045a154(int param_1,int *param_2)

{
  uint uVar1;

  uVar1 = (*(byte *)(param_1 + 0x83) & 0x3f) >> 3;
  if (uVar1 == 4) {
    if (*param_2 != 0) {
      (**(code **)(param_1 + 0x78))(*param_2);
    }
  }
  else if (uVar1 < 5) {
    if (uVar1 == 1) {
      (**(code **)(param_1 + 0x78))(param_2);
    }
    else if ((uVar1 == 3) && (*param_2 != 0)) {
      (**(code **)(param_1 + 0x78))(*param_2);
    }
  }
  return;
}
