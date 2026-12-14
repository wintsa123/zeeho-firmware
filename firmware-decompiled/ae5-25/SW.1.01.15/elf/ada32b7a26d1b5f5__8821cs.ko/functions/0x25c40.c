// 功能：实现 rtw_get_wfd_attr：查询、读取或获取所需数据；调用 _rtw_memcmp、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_wfd_attr
// 地址：0x25c40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte * rtw_get_wfd_attr(char *param_1,byte *param_2,uint param_3,int param_4,uint *param_5)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 local_2c [2];

  local_2c[0] = 0xa9a6f50;
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  if ((((param_1 != (char *)0x0 && (byte *)0x6 < param_2) && (*param_1 == -0x23)) &&
      (iVar3 = _rtw_memcmp(param_1 + 2,local_2c), iVar3 == 1)) &&
     (pbVar5 = (byte *)(param_1 + 6), (byte *)0x8 < param_2)) {
    bVar1 = param_1[6];
    uVar6 = CONCAT11(param_1[7],param_1[8]) + 3 & 0xffff;
    pbVar4 = (byte *)(uVar6 + 6);
    while (pbVar4 <= param_2) {
      if (param_3 == bVar1) {
        if (param_4 != 0) {
          _rtw_memcpy(param_4,pbVar5,uVar6);
        }
        if (param_5 == (uint *)0x0) {
          return pbVar5;
        }
        *param_5 = uVar6;
        return pbVar5;
      }
      pbVar5 = pbVar5 + uVar6;
      if (param_2 < pbVar5 + (3 - (int)param_1)) {
        return (byte *)0x0;
      }
      bVar1 = *pbVar5;
      uVar2 = CONCAT11(pbVar5[1],pbVar5[2]) + 3;
      uVar6 = (uint)uVar2;
      pbVar4 = pbVar5 + ((uint)uVar2 - (int)param_1);
    }
  }
  return (byte *)0x0;
}
