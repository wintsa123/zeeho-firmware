// 功能：配件 HID 设备探测：hid_open_report 打开并解析报告描述符，成功后调用 HID 设备 ll_driver 的 start 回调（+0xdc4 表首项），再 hid_connect(dev, 0x2d) 连接 HID；连接失败时调用表的 stop 回调回滚并返回错误码。
// 名称：acc_hid_probe
// 地址：0xc05df5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int acc_hid_probe(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = hid_open_report();
  if (((iVar1 == 0) && (iVar1 = (*(code *)**(undefined4 **)(param_1 + 0xdc4))(param_1), iVar1 == 0))
     && (iVar2 = hid_connect(param_1,0x2d), iVar1 = 0, iVar2 != 0)) {
    (**(code **)(*(int *)(param_1 + 0xdc4) + 4))(param_1);
    return iVar2;
  }
  return iVar1;
}
