// 功能：预扫描 HID 报告描述符：逐项解析并累计 Report Size/Count 等字段，更新解析器上下文中的报告 ID/位宽/字段状态。
// 名称：FUN_00077d98
// 地址：0x77d98
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00077d98(int *param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint local_24;
  short local_20;
  undefined2 local_1e;
  byte local_1c;

  if ((short)param_1[0xd] == 0) {
    uVar2 = *(ushort *)(param_1 + 10);
    do {
      uVar3 = (uint)uVar2;
      if (*(ushort *)(param_1 + 9) <= uVar3) {
        return;
      }
      btstack_hid_parse_descriptor_item
                (&local_24,*param_1 + uVar3,*(ushort *)(param_1 + 1) - uVar3 & 0xffff);
      if (local_1e == 1) {
        *(short *)((int)param_1 + 0x2a) = (short)local_24;
      }
      if ((char)local_1e == '\x02') {
        if (local_1c < 3) {
          uVar3 = local_24 | (uint)*(ushort *)((int)param_1 + 0x2a) << 0x10;
        }
        else {
          uVar3 = local_24;
        }
        if (local_1e._1_1_ != '\x01') {
          if (local_1e._1_1_ == '\x02') {
            param_1[0xc] = uVar3;
            *(undefined1 *)((int)param_1 + 0x39) = 1;
            if ((char)param_1[0xe] != '\0') goto LAB_00077e1a;
          }
          else {
            if (local_1e._1_1_ == '\0') {
              *(undefined2 *)(param_1 + 0xd) = 1;
              param_1[0xb] = uVar3;
            }
            if (((char)param_1[0xe] != '\0') && (*(char *)((int)param_1 + 0x39) != '\0'))
            goto LAB_00077e18;
          }
          goto LAB_00077dac;
        }
        param_1[0xb] = uVar3;
        *(undefined1 *)(param_1 + 0xe) = 1;
        if (*(char *)((int)param_1 + 0x39) == '\0') goto LAB_00077dac;
LAB_00077e18:
        uVar3 = param_1[0xc];
LAB_00077e1a:
        *(undefined2 *)(param_1 + 0xe) = 0;
        uVar3 = (1 - param_1[0xb]) + uVar3;
        uVar1 = uVar3 & 0xffff;
        *(short *)(param_1 + 0xd) = (short)uVar3;
      }
      else {
LAB_00077dac:
        uVar1 = (uint)*(ushort *)(param_1 + 0xd);
      }
      uVar2 = (short)param_1[10] + local_20;
      *(ushort *)(param_1 + 10) = uVar2;
    } while (uVar1 == 0);
  }
  return;
}
