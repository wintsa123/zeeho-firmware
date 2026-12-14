// 功能：SCSI 总线 uevent 回调：对 SCSI 设备类型生成 MODALIAS=scsi:t-0x%02x 环境变量，供 udev 按设备类型匹配模块。
// 名称：scsi_bus_uevent
// 地址：0xc059dcd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_bus_uevent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(undefined **)(param_1 + 0x30) == &DAT_c08224b0) {
    add_uevent_var(param_2,"MODALIAS=scsi:t-0x%02x",*(undefined1 *)(param_1 + -0x84),param_1,param_4
                  );
    return 0;
  }
  return 0;
}
