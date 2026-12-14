// 功能：设置字段值到 HID 报告中：校验 report_count 与参数数量，按索引调用 implement 写入数据并通知 hid_dump_input，越界打印错误。
// 名称：hid_set_field
// 地址：0xc06060ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_set_field(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(param_1 + 0x1c);
  hid_dump_input(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x418),
                 param_2 * 0x14 + *(int *)(param_1 + 0xc),param_3,*(int *)(param_1 + 0x44),param_4);
  if (*(uint *)(param_1 + 0x20) <= param_2) {
    dev_err(*(int *)(*(int *)(param_1 + 0x44) + 0x418) + 0xc88,
            "offset (%d) exceeds report_count (%d)\n",param_2);
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2c) < 0) {
    uVar1 = uVar2 - 1;
    if (((int)param_3 >> (uVar1 & 0xff)) + 1U < 2) {
      uVar1 = (1 << (uVar2 & 0xff)) - 1U & param_3;
    }
    else if ((int)param_3 < 0) {
      uVar1 = 1 << (uVar1 & 0xff);
    }
    else {
      uVar1 = (1 << (uVar1 & 0xff)) - 1;
    }
    uVar2 = snto32(uVar1,uVar2);
    if (uVar2 != param_3) {
      dev_err(*(int *)(*(int *)(param_1 + 0x44) + 0x418) + 0xc88,"value %d is out of range\n",
              param_3);
      return 0xffffffff;
    }
  }
  *(uint *)(*(int *)(param_1 + 0x28) + param_2 * 4) = param_3;
  return 0;
}
