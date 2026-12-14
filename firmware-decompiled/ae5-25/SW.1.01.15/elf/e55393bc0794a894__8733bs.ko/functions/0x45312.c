// 功能：实现 rtw_get_op_chs_by_cch_bw：查询、读取或获取所需数据；操作全局量 LAB_00045372，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_op_chs_by_cch_bw
// 地址：0x45312
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_op_chs_by_cch_bw(uint param_1,uint param_2,int *param_3,byte *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;

  bVar7 = 0xd < param_1;
  bVar6 = param_1 == 0xe;
  if (param_1 < 0xf) {
    bVar7 = param_2 != 0;
    bVar6 = param_2 == 1;
  }
  if (bVar7 && !bVar6) {
    uVar4 = param_1 - 0x24 & 0xff;
    bVar7 = 0x8c < uVar4;
    bVar6 = uVar4 == 0x8d;
    if (uVar4 < 0x8e) {
      bVar7 = 2 < param_2;
      bVar6 = param_2 == 3;
    }
    if (bVar7 && !bVar6) {
      return 0;
    }
    pbVar3 = center_chs_5g_by_bw + param_2 * 8;
    pbVar5 = op_chs_of_cch_5g_by_bw + param_2 * 8;
  }
  else {
    pbVar3 = &center_chs_2g_by_bw + param_2 * 8;
    pbVar5 = op_chs_of_cch_2g_by_bw + param_2 * 8;
  }
  uVar4 = (uint)*pbVar3;
  if (uVar4 == 0) {
    uVar2 = 0;
LAB_00045372:
    if (uVar4 == uVar2) {
      uVar1 = 0;
    }
    else {
      *param_3 = uVar2 * *pbVar5 + *(int *)(pbVar5 + 4);
      *param_4 = *pbVar5;
      uVar1 = 1;
    }
  }
  else {
    pbVar3 = (byte *)(*(int *)(pbVar3 + 4) + -1);
    uVar2 = 0;
    do {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 == param_1) goto LAB_00045372;
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar4);
    uVar1 = 0;
  }
  return uVar1;
}
