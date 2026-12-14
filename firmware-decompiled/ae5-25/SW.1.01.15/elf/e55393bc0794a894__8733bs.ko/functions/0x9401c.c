// 功能：实现 rtw_sec_read_cam_ent：查询、读取或获取所需数据；调用 warn_slowpath_null、rtw_sec_read_cam、_rtw_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal_com.c"，根据条件分支处理，包含循环遍历。
// 名称：rtw_sec_read_cam_ent
// 地址：0x9401c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sec_read_cam_ent(undefined4 param_1,char param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_2c;

  if (param_5 == 0 && (param_4 == 0 && param_3 == 0)) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com.c",0x965);
  }
  else {
    if (param_4 == 0 && param_3 == 0) {
      uVar2 = 2;
      uVar3 = 5;
    }
    else if (param_4 == 0 && param_5 == 0) {
      uVar2 = 0;
      uVar3 = uVar2;
    }
    else {
      uVar2 = 0;
      if (param_5 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 5;
      }
    }
    iVar1 = param_5 + uVar2 * 4;
    do {
      local_2c = rtw_sec_read_cam(param_1,(byte)(param_2 << 3) | uVar2);
      if (uVar2 == 0) {
        if (param_3 != 0) {
          _rtw_memcpy(param_3,&local_2c,2);
        }
        if (param_4 != 0) {
          _rtw_memcpy(param_4,(int)&local_2c + 2,2);
        }
      }
      else if (uVar2 == 1) {
        if (param_4 != 0) {
          _rtw_memcpy(param_4 + 2,&local_2c);
        }
      }
      else if (param_5 != 0) {
        _rtw_memcpy(iVar1 + -8,&local_2c);
      }
      uVar2 = uVar2 + 1 & 0xff;
      iVar1 = iVar1 + 4;
    } while (uVar2 <= uVar3);
  }
  return;
}
