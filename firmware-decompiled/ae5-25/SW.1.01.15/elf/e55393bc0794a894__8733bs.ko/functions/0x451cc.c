// 功能：实现 rtw_get_scch_by_cch_offset：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c"，根据条件分支处理，返回处理结果。
// 名称：rtw_get_scch_by_cch_offset
// 地址：0x451cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_scch_by_cch_offset(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  if (param_2 == 0) {
    return param_1;
  }
  if (param_3 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0xe0,0,param_2,param_4);
    uVar3 = 0;
  }
  else {
    uVar3 = param_1 - 3 & 0xff;
    bVar5 = uVar3 == 8;
    if (uVar3 < 9) {
      bVar5 = param_2 == 1;
    }
    cVar1 = (char)param_1;
    if (bVar5) {
      if (param_3 == 2) {
        bVar2 = cVar1 + 2;
      }
      else {
        bVar2 = cVar1 - 2;
      }
      uVar3 = (uint)bVar2;
    }
    else {
      uVar3 = param_1 - 0x32 & 0xff;
      bVar5 = uVar3 == 0x71;
      if (uVar3 < 0x72) {
        bVar5 = param_2 == 3;
      }
      if (bVar5) {
        if (param_3 == 2) {
          bVar2 = cVar1 + 8;
        }
        else {
          bVar2 = cVar1 - 8;
        }
        uVar3 = (uint)bVar2;
      }
      else {
        uVar3 = param_1 - 0x2a & 0xff;
        bVar5 = uVar3 == 0x81;
        if (uVar3 < 0x82) {
          bVar5 = param_2 == 2;
        }
        if (bVar5) {
          if (param_3 == 2) {
            bVar2 = cVar1 + 4;
          }
          else {
            bVar2 = cVar1 - 4;
          }
          uVar3 = (uint)bVar2;
        }
        else {
          uVar4 = param_1 - 0x26 & 0xff;
          if (uVar4 < 0x8a && param_2 == 1) {
            if (param_3 == 2) {
              bVar2 = cVar1 + 2;
            }
            else {
              bVar2 = cVar1 - 2;
            }
            uVar3 = (uint)bVar2;
          }
          else {
            warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0xfa,uVar3,uVar4,
                               param_4);
            uVar3 = 0;
          }
        }
      }
    }
  }
  return uVar3;
}
