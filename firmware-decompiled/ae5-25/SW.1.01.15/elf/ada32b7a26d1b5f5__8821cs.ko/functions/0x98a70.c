// 功能：实现 rtw_store_phy_info：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4558、0x1361、0x13b6。
// 名称：rtw_store_phy_info
// 地址：0x98a70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_store_phy_info(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x4558);
  bVar1 = *(byte *)(param_2 + 0x54);
  *(byte *)(param_1 + 0x1361) = bVar1;
  if (*(char *)(param_1 + 0x13b6) != '\0') {
    *(undefined1 *)(param_1 + 0x1362) = *(undefined1 *)(param_2 + 0x6d);
    *(undefined1 *)(param_1 + 0x1363) = *(undefined1 *)(param_2 + 0x8d);
    if (*(char *)(iVar5 + 0x1040e) != '\0') {
      bVar2 = 0;
      do {
        iVar3 = param_1 + 0x1361 + (uint)bVar2;
        *(undefined1 *)(iVar3 + 3) = *(undefined1 *)(param_2 + (uint)bVar2 + 0x6f);
        *(undefined1 *)(iVar3 + 7) = *(undefined1 *)(param_2 + (uint)bVar2 + 0x73);
        if (3 < bVar1) {
          iVar4 = param_2 + (uint)bVar2;
          iVar3 = (uint)bVar2 + param_1 + 0x1361;
          *(undefined1 *)(iVar3 + 0xb) = *(undefined1 *)(iVar4 + 0x90);
          *(undefined1 *)(iVar3 + 0xf) = *(undefined1 *)(iVar4 + 0x94);
        }
        bVar2 = bVar2 + 1;
      } while (bVar2 < *(byte *)(iVar5 + 0x1040e));
    }
  }
  return;
}
