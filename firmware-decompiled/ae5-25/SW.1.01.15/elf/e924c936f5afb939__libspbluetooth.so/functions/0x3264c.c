// 功能：实现 BTSrv_enable：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTSrv_enable、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、abort、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_enable"，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_enable
// 地址：0x3264c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_enable() */

undefined4 __thiscall spbt::SPBlueToothImpl::BTSrv_enable(SPBlueToothImpl *this)

{
  int iVar1;
  undefined4 uVar2;
  char local_49;
  int local_48;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BTSrv_enable",0x4a7,0,20000000);
  if (*(int *)(this + 8) == 0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BTSrv_enable",0x4a8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_48);
  if (iVar1 == 0) {
    if (local_48 == 0) {
      __android_log_print(3,"SPBlueTooth","[%s:%d] BlueTooth service is  on !So return.\n",
                          "BTSrv_enable",0x4ae);
      uVar2 = 0;
    }
    else {
      local_49 = '\0';
      (**(code **)(*(int *)this + 0x3c))(this,&local_49);
      if (local_49 != '\0') {
        __android_log_print(3,"SPBlueTooth",
                            "[%s:%d] zhichao add : Oh my God!!!! isBtOffToTurnON is true . You want to enable again!!!\n"
                            ,"BTSrv_enable",0x4b6);
      }
      uVar2 = (**(code **)(**(int **)(this + 8) + 0x8c))();
    }
  }
  else {
    __android_log_print(6,"SPBlueTooth",
                        "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n","BTSrv_enable"
                        ,0x4ab);
    uVar2 = 1;
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar2;
}
