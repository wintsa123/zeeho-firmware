// 功能：代理隧道包装流的请求数据回调：把参数原样转发给内部流的虚表写函数（vtable+4），返回 0 表示继续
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
