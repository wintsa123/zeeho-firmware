// 功能：解析一条 HID 报告描述符项：读取首字节的 size/type/tag，处理短项数据与长项（0xFE）格式，返回下一项指针，越界返回 NULL。
// 名称：fetch_item
// 地址：0xc0604c18
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * fetch_item(byte *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;

  if (param_2 - (int)param_1 < 1) {
    return (byte *)0x0;
  }
  pbVar2 = param_1 + 1;
  bVar1 = *param_1;
  *(char *)((int)param_3 + 5) = (char)((bVar1 & 0xf) >> 2);
  *(byte *)((int)param_3 + 6) = bVar1 >> 4;
  if (bVar1 >> 4 == 0xf) {
    *param_3 = 1;
    if (1 < param_2 - (int)pbVar2) {
      bVar1 = param_1[1];
      pbVar2 = param_1 + 3;
      *(byte *)(param_3 + 1) = bVar1;
      *(byte *)((int)param_3 + 6) = param_1[2];
      if ((int)(uint)bVar1 <= param_2 - (int)pbVar2) {
        param_3[2] = pbVar2;
        return pbVar2 + bVar1;
      }
    }
  }
  else {
    uVar3 = bVar1 & 3;
    *(char *)(param_3 + 1) = (char)uVar3;
    *param_3 = 0;
    if (uVar3 == 2) {
      if (1 < param_2 - (int)pbVar2) {
        *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 1);
        return param_1 + 3;
      }
    }
    else if (uVar3 == 3) {
      *(undefined1 *)(param_3 + 1) = 4;
      if (3 < param_2 - (int)pbVar2) {
        param_3[2] = *(undefined4 *)(param_1 + 1);
        return param_1 + 5;
      }
    }
    else {
      if (uVar3 != 1) {
        return pbVar2;
      }
      if (0 < param_2 - (int)pbVar2) {
        *(byte *)(param_3 + 2) = param_1[1];
        return param_1 + 2;
      }
    }
  }
  return (byte *)0x0;
}
