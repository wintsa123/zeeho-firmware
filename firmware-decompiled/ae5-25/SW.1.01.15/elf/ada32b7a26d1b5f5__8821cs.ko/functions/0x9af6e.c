// 功能：实现 phy_get_current_tx_num：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c"，根据条件分支处理，读写参数对象字段。
// 名称：phy_get_current_tx_num
// 地址：0x9af6e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char phy_get_current_tx_num(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;

  iVar4 = *(int *)(param_1 + 0x4558);
  if (((((param_2 - 2U & 0xfffffffd) == 0) || (param_2 - 0xbU < 0x62)) || (param_2 - 0x80U < 8)) ||
     (param_2 - 0xa0U < 10)) {
    cVar1 = *(char *)(iVar4 + 0x360);
  }
  else {
    uVar3 = param_2 - 0xaa;
    bVar7 = 8 < uVar3;
    bVar6 = uVar3 == 9;
    if (9 < uVar3) {
      bVar7 = 6 < param_2 - 0x88U;
      bVar6 = param_2 - 0x88U == 7;
    }
    if (!bVar7 || bVar6) {
      cVar1 = *(char *)(iVar4 + 0x361);
    }
    else {
      uVar3 = param_2 - 0xb4;
      bVar7 = 8 < uVar3;
      bVar6 = uVar3 == 9;
      if (9 < uVar3) {
        bVar7 = 6 < param_2 - 0x90U;
        bVar6 = param_2 - 0x90U == 7;
      }
      if (!bVar7 || bVar6) {
        cVar1 = *(char *)(iVar4 + 0x362);
      }
      else {
        uVar5 = param_2 - 0x98;
        uVar3 = param_2 - 0xbe;
        bVar7 = 8 < uVar3;
        bVar6 = uVar3 == 9;
        if (9 < uVar3) {
          bVar7 = 6 < uVar5;
          bVar6 = uVar5 == 7;
        }
        if (bVar7 && !bVar6) {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x4142,iVar4,uVar5,
                             param_4);
          return '\0';
        }
        cVar1 = *(char *)(iVar4 + 0x363);
      }
    }
  }
  cVar2 = '\0';
  if (cVar1 != '\0') {
    cVar2 = cVar1 + -1;
  }
  return cVar2;
}
