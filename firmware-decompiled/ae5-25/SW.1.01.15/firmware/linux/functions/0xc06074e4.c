// 功能：断开 HID 输入设备：摘除并注销所有 input_dev、释放 hidinput 结构，并取消 LED 工作队列。
// 名称：hidinput_disconnect
// 地址：0xc06074e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void hidinput_disconnect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 *puVar3;

  puVar1 = *(undefined4 **)(param_1 + 0xdd8);
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0xdd8);
  while (puVar1 != (undefined4 *)(param_1 + 0xdd8)) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    input_unregister_device(puVar1[3]);
    kfree(puVar1);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
    param_3 = extraout_r2;
    param_2 = extraout_r1;
  }
  cancel_work_sync(param_1 + 0xc5c,param_2,param_3,param_4);
  return;
}
