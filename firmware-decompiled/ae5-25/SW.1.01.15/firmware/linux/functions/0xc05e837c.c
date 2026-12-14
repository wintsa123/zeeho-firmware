// 功能：evdev 单事件回调：包装为单个事件数组后调用 evdev_events 分发。
// 名称：evdev_event
// 地址：0xc05e837c
// 组件：Linux
// 反编译器：Ghidra 12.2

void evdev_event(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined4 uStack_14;

  uStack_18 = param_2;
  uStack_16 = param_3;
  uStack_14 = param_4;
  evdev_events(param_1,&uStack_18,1);
  return;
}
