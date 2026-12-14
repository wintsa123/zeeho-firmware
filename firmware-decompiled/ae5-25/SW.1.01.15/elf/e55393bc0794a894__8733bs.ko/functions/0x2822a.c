// 功能：实现 rtw_sta_traffic_info：处理相关业务逻辑；调用 dump_sta_traffic，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_sta_traffic_info
// 地址：0x2822a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_traffic_info(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x14);
  piVar3 = (int *)(iVar4 + 0x2b4);
  do {
    piVar3 = piVar3 + 1;
    iVar1 = *piVar3;
    if ((iVar1 != 0) &&
       ((((uVar2 = *(uint *)(iVar1 + 0x20) & 0xffff00, uVar2 != 0xffff00 ||
          (uVar2 = (uint)*(byte *)(iVar1 + 0x23), uVar2 != 0xff)) ||
         (uVar2 = (uint)*(ushort *)(iVar1 + 0x24), uVar2 != 0xffff)) ||
        (uVar2 = (uint)*(byte *)(iVar1 + 0x26), uVar2 != 0xff)))) {
      dump_sta_traffic(param_1,param_2,iVar1,uVar2,param_4);
    }
  } while (piVar3 != (int *)(iVar4 + 0x334));
  return;
}
