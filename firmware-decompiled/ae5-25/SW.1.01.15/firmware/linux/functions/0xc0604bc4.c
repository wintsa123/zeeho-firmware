// 功能：合并最后一个 usage page：遍历 HID 设备的报告与字段 usage，把记录的上层 usage page 写入 usage 的高 16 位，使主/应用 usage 完整。
// 名称：hid_concatenate_last_usage_page
// 地址：0xc0604bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_concatenate_last_usage_page(uint *param_1)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  uVar3 = param_1[0x6c33];
  if (uVar3 == 0) {
    return;
  }
  uVar5 = *param_1;
  if (-1 < (int)(uVar3 - 1)) {
    puVar4 = param_1 + uVar3 + 0x32;
    pbVar2 = (byte *)(uVar3 + 0xc0cb + (int)param_1);
    do {
      pbVar1 = pbVar2 + -1;
      if (*pbVar2 < 3) {
        if (uVar5 == *puVar4 >> 0x10) {
          return;
        }
        *puVar4 = *puVar4 & 0xffff | uVar5 << 0x10;
      }
      puVar4 = puVar4 + -1;
      pbVar2 = pbVar1;
    } while (-1 < (int)(pbVar1 + (-0xc0cc - (int)param_1)));
  }
  return;
}
