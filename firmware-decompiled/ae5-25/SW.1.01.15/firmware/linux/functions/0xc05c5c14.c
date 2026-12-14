// 功能：生成 USB 字符设备的 devtmpfs 节点名：若设备类提供 devnode 回调则调用并返回，否则返回 NULL 使用默认命名。
// 名称：usb_devnode
// 地址：0xc05c5c14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_devnode(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(int *)(param_1 + 0x4c) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x4c) + 4),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc05c5c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
