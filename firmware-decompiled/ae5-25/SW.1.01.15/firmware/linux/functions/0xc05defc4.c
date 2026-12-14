// 功能：配件 HID 报告描述符解析回调：从配件设备私有数据 +0xef0 取出报告描述符地址与长度，调用 hid_parse_report 解析，返回 0。
// 名称：acc_hid_parse
// 地址：0xc05defc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 acc_hid_parse(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xef0);
  hid_parse_report(param_1,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),iVar1,param_4
                  );
  return 0;
}
