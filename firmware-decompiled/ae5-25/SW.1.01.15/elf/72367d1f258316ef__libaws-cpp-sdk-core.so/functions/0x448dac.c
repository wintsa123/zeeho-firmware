// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00448dac
// 地址：0x448dac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00448dac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(*(int *)(param_5 + 0x20) + 0x10) + 4);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(param_5 + 0x20),param_2,param_3,param_4);
  }
  return 0;
}
