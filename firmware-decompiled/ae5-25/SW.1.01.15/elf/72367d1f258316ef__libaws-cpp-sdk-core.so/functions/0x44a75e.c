// 功能：功能未能确认；可见将 param_3 写入 param_4 偏移 8 处的操作。
// 名称：FUN_0044a75e
// 地址：0x44a75e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044a75e(undefined4 param_1,int param_2,int param_3,int param_4)

{
  if ((param_2 == 0) && (param_3 != 0)) {
    *(int *)(param_4 + 8) = param_3;
    (**(code **)(param_4 + 0xc))
              (*(undefined4 *)(param_4 + 4),0,*(undefined4 *)(param_4 + 8),
               *(undefined4 *)(param_4 + 0x14));
  }
  else {
    (**(code **)(param_4 + 0xc))
              (*(undefined4 *)(param_4 + 4),param_2,0,*(undefined4 *)(param_4 + 0x14));
    FUN_0044a6d8(param_4);
  }
  return;
}
