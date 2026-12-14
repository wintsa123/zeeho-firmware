// 功能：evdev 事件入口：获取当前时间戳后把一批输入事件通过 evdev_pass_values 分发给所有客户端。
// 名称：evdev_events
// 地址：0xc05e82f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void evdev_events(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar4 = *param_1;
  ktime_get(&uStack_38);
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  ktime_mono_to_any(&uStack_38,0,uStack_38,uStack_34,0);
  uStack_30 = uStack_38;
  uStack_2c = uStack_34;
  ktime_mono_to_any(&uStack_38,1,uStack_28,uStack_24,1);
  uStack_20 = uStack_38;
  uStack_1c = uStack_34;
  iVar2 = *(int *)(iVar4 + 0x30);
  if (iVar2 == 0) {
    piVar1 = (int *)(iVar4 + 0x34);
    piVar3 = (int *)*piVar1;
    if (piVar1 != piVar3) {
      do {
        evdev_pass_values(piVar3 + -5,param_2,param_3,&uStack_30);
        piVar3 = (int *)*piVar3;
      } while (piVar1 != piVar3);
      return;
    }
  }
  else {
    evdev_pass_values(iVar2,param_2,param_3,&uStack_30);
  }
  return;
}
