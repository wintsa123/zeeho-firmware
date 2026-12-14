// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；返回处理结果。
// 名称：FUN_41aeea90
// 地址：0x41aeea90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41aeea90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x40))
            (param_1,QGuiApplicationPrivate::platform_integration,param_2,
             *QGuiApplicationPrivate::platform_integration,param_4);
  return param_1;
}
