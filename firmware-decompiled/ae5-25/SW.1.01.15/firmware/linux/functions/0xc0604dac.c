// 功能：校验字段的 report ID 与 usage：在 report_enum 中定位报告并检查 report_count 是否超过已分配 value 数组上限，不合法打印错误并返回 -EINVAL。
// 名称：hid_validate_values
// 地址：0xc0604dac
// 组件：Linux
// 反编译器：Ghidra 12.2

int hid_validate_values(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;

  if (param_2 < 3) {
    if (param_3 < 0x100) {
      if (param_3 == 0) {
        iVar1 = *(int *)(param_2 * 0x40c + param_1 + 0x3c);
      }
      else {
        iVar1 = *(int *)(param_1 + (param_2 * 0x103 + param_3) * 4 + 0x44);
      }
      if (iVar1 == 0) {
        dev_err(param_1 + 0xc88,"missing %s %u\n",*(undefined4 *)(&DAT_c06f3d44 + param_2 * 4));
      }
      else if (param_4 < *(uint *)(iVar1 + 0x410)) {
        if (*(uint *)(*(int *)(iVar1 + (param_4 + 4) * 4) + 0x20) < param_5) {
          iVar1 = 0;
          dev_err(param_1 + 0xc88,"not enough values in %s %u field %u\n",
                  *(undefined4 *)(&DAT_c06f3d44 + param_2 * 4),param_3,param_4);
        }
      }
      else {
        iVar1 = 0;
        dev_err(param_1 + 0xc88,"not enough fields in %s %u\n",
                *(undefined4 *)(&DAT_c06f3d44 + param_2 * 4));
      }
    }
    else {
      iVar1 = 0;
      dev_err(param_1 + 0xc88,"invalid HID report id %u\n");
    }
  }
  else {
    dev_err(param_1 + 0xc88,"invalid HID report type %u\n",param_2);
    iVar1 = 0;
  }
  return iVar1;
}
