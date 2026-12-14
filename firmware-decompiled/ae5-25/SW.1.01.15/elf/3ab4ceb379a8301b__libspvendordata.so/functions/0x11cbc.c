// 功能：实现 vendor_data_count_crc：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x1021、0xfffffffe。
// 名称：vendor_data_count_crc
// 地址：0x11cbc
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

uint vendor_data_count_crc(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar5 = 0;
  if (param_1 != (byte *)0x0) {
    if (param_2 < 5) {
      uVar5 = 0;
    }
    else {
      param_2 = param_2 + -4;
      uVar3 = 0;
      pbVar2 = param_1;
      while (bVar7 = param_2 != 0, param_2 = param_2 + -1, bVar7) {
        iVar4 = 8;
        uVar5 = 0x80;
        do {
          uVar6 = uVar3 & 0x8000;
          uVar3 = uVar3 << 1;
          if (uVar6 != 0) {
            uVar3 = uVar3 ^ 0x1021;
          }
          uVar6 = *pbVar2 & uVar5;
          uVar5 = uVar5 >> 1;
          if (uVar6 != 0) {
            uVar3 = uVar3 ^ 0x1021;
          }
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        pbVar1 = pbVar2 + 1;
        if ((int)(pbVar2 + 1) - (int)param_1 == 0x7c) {
          pbVar1 = pbVar2 + 5;
        }
        pbVar2 = pbVar1;
      }
      uVar5 = 0xfffffffe;
      if (uVar3 != 0xffffffff) {
        uVar5 = uVar3;
      }
    }
  }
  return uVar5;
}
