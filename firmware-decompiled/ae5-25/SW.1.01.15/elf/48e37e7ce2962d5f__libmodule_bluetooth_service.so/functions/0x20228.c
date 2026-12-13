// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_BTPhone_PressDtmf 的调用。
// 名称：btPhoneMgr_BTPhone_PressDtmf
// 地址：0x20228
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_PressDtmf(spbt::_BTAddr*, char) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_PressDtmf
          (RG440_BlueTooth *this,_BTAddr *param_1,char param_2)

{
  char local_9;

  local_9 = param_2;
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) szKey=0x%x\n",
                      "btPhoneMgr_BTPhone_PressDtmf",0x1ee,*param_1,param_1[1],param_1[2],param_1[3]
                      ,param_1[4],param_1[5],(int)param_2);
  BTPhoneMgr_BTPhone_PressDtmf(param_1,&local_9);
  return;
}
