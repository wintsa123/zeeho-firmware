// 功能：实现 rtw_ethtool_get_stats：查询、读取或获取所需数据；调用 __memzero，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ethtool_get_stats
// 地址：0x6874c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ethtool_get_stats(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  __memzero(param_3,0x30,param_3,param_4,param_4);
  iVar2 = *(int *)(param_1 + 0x480);
  if (iVar2 == 0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x1214);
    *param_3 = *(undefined4 *)(iVar2 + 0x1210);
    param_3[1] = uVar1;
    uVar1 = *(undefined4 *)(iVar2 + 0x120c);
    param_3[2] = *(undefined4 *)(iVar2 + 0x1208);
    param_3[3] = uVar1;
    uVar1 = *(undefined4 *)(iVar2 + 0x121c);
    param_3[4] = *(undefined4 *)(iVar2 + 0x1218);
    param_3[5] = uVar1;
    uVar1 = *(undefined4 *)(iVar2 + 0x10ac);
    param_3[6] = *(undefined4 *)(iVar2 + 0x10a8);
    param_3[7] = uVar1;
    uVar1 = *(undefined4 *)(iVar2 + 0x10a4);
    param_3[8] = *(undefined4 *)(iVar2 + 0x10a0);
    param_3[9] = uVar1;
    uVar1 = *(undefined4 *)(iVar2 + 0x10b4);
    param_3[10] = *(undefined4 *)(iVar2 + 0x10b0);
    param_3[0xb] = uVar1;
  }
  return;
}
