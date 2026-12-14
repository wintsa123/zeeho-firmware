// 功能：实现 debugserver_decode_string：解析输入并执行相应处理流程；调用 malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：debugserver_decode_string
// 地址：0x2066c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void debugserver_decode_string(byte *param_1,uint param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  pbVar2 = malloc((param_2 >> 1) + 1);
  pbVar8 = param_1 + param_2;
  *param_3 = pbVar2;
  if (param_1 < pbVar8) {
    pbVar6 = pbVar2;
    pbVar1 = param_1;
    do {
      bVar5 = *pbVar1;
      uVar4 = (uint)bVar5;
      if (uVar4 - 0x30 < 10) {
        bVar5 = bVar5 - 0x30;
      }
      else if (uVar4 - 0x61 < 6) {
        bVar5 = bVar5 + 0xa9;
      }
      else if (uVar4 - 0x41 < 6) {
        bVar5 = bVar5 - 0x37;
      }
      bVar3 = pbVar1[1];
      uVar4 = (uint)bVar3;
      if (uVar4 - 0x30 < 10) {
        bVar3 = bVar3 - 0x30;
      }
      else if (uVar4 - 0x61 < 6) {
        bVar3 = bVar3 + 0xa9;
      }
      else if (uVar4 - 0x41 < 6) {
        bVar3 = bVar3 - 0x37;
      }
      pbVar7 = pbVar6 + 1;
      *pbVar6 = bVar3 | bVar5 << 4;
      pbVar6 = pbVar7;
      pbVar1 = pbVar1 + 2;
    } while (pbVar7 != pbVar2 + ((uint)(pbVar8 + ~(uint)param_1) >> 1) + 1);
    pbVar2 = pbVar2 + ((uint)(pbVar8 + ~(uint)param_1) >> 1) + 1;
  }
  *pbVar2 = 0;
  return;
}
