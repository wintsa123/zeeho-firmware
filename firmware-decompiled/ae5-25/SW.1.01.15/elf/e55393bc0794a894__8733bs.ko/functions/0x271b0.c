// 功能：实现 rtw_get_oldest_wlan_network：查询、读取或获取所需数据；调用 rtw_end_of_queue_search、_rtw_time_after，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rtw_get_oldest_wlan_network
// 地址：0x271b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 * rtw_get_oldest_wlan_network(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)*param_1;
  puVar3 = (undefined4 *)0x0;
  while (iVar1 = rtw_end_of_queue_search(param_1,puVar2), iVar1 != 1) {
    if (puVar2[3] != 1) {
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = puVar2;
      }
      else {
        iVar1 = _rtw_time_after(puVar3[4],puVar2[4]);
        if (iVar1 != 0) {
          puVar3 = puVar2;
        }
      }
    }
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar3;
}
