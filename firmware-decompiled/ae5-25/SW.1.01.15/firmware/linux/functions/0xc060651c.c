// 功能：执行 HID 控制请求：分配报告缓冲并序列化 report，调用底层 ll_driver 的 request；若为 GET_REPORT 则把返回数据经 hid_input_report 上报，返回报告长度。
// 名称：__hid_request
// 地址：0xc060651c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __hid_request(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = hid_alloc_report_buf(param_2,0x24000c0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = (uint)(*(uint *)(param_2 + 8) != 0) + (*(int *)(param_2 + 0x414) - 1U >> 3) + 1;
  if (param_3 == 9) {
    hid_output_report(param_2,iVar1);
    iVar2 = (**(code **)(*(int *)(param_1 + 0xdc4) + 0x20))
                      (param_1,*(undefined1 *)(param_2 + 8),iVar1,iVar2,
                       *(undefined1 *)(param_2 + 0xc),9);
    if (-1 < iVar2) goto LAB_c0606572;
  }
  else {
    iVar2 = (**(code **)(*(int *)(param_1 + 0xdc4) + 0x20))
                      (param_1,*(uint *)(param_2 + 8) & 0xff,iVar1,iVar2,
                       *(undefined1 *)(param_2 + 0xc),param_3);
    if (-1 < iVar2) {
      if (param_3 == 1) {
        hid_input_report(param_1,*(undefined4 *)(param_2 + 0xc),iVar1,iVar2,0);
        kfree(iVar1);
        return;
      }
      goto LAB_c0606572;
    }
  }
  if (_DAT_c084b0a8 != 0) {
    printk(&DAT_c077e280,"drivers/hid/hid-core.c",iVar2);
  }
LAB_c0606572:
  kfree(iVar1);
  return;
}
