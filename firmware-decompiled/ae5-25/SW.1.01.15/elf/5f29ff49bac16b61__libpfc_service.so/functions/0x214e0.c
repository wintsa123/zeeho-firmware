// 功能：实现 pfc_get_bt_mac：查询、读取或获取所需数据；调用 spplfctrl::PlatformControl::pfc_get_bt_mac、getBTMAC、getenv、strlen、md5，使用字符串 "SP_CONFIG_MODEL_GEMINI_BUILD_TIME"，根据条件分支处理，包含循环遍历。
// 名称：pfc_get_bt_mac
// 地址：0x214e0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_get_bt_mac(unsigned char*) */

undefined4 __thiscall
spplfctrl::PlatformControl::pfc_get_bt_mac(PlatformControl *this,uchar *param_1)

{
  int iVar1;
  uchar *__s;
  size_t sVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint local_28;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = getBTMAC(param_1);
  if (iVar1 == 0) {
    pbVar3 = param_1 + -1;
    do {
      pbVar3 = pbVar3 + 1;
      local_28 = (uint)*pbVar3;
      uVar4 = 0;
      if (local_28 != 0) {
        return 0;
      }
    } while (param_1 + 5 != pbVar3);
    local_24 = 0;
    uStack_22 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    __s = (uchar *)getenv("SP_CONFIG_MODEL_GEMINI_BUILD_TIME");
    if (__s == (uchar *)0x0) {
      __s = param_1;
    }
    else {
    }
    sVar2 = strlen((char *)__s);
    md5(__s,sVar2,&local_28);
    *(uint *)param_1 = local_28;
    *(undefined2 *)(param_1 + 4) = local_24;
  }
  else {
    uVar4 = 0xffffffff;
    __android_log_print(6,"PlatformControlImpl","[%s:%d] get bt mac fail.\n","pfc_get_bt_mac",0x491)
    ;
  }
  return uVar4;
}
