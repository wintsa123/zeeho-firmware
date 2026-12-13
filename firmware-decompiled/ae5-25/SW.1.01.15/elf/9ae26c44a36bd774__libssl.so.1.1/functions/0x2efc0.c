// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0002efc0
// 地址：0x2efc0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002efc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*(int *)(param_1 + 0x404) + 0x100))
            (param_1,0,param_2,param_3,param_4,param_5,
             *(undefined4 *)(*(int *)(param_1 + 0x404) + 0x108));
  return;
}
