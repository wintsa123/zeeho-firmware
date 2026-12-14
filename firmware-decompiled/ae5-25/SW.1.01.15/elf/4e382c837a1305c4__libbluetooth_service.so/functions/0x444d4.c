// 功能：实现 btSrv_getConnectionState：中止执行流程或报告断言失败；调用 spbt::ProfileConnectManager::btSrv_getConnectionState、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、FUN_000442fc、BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost、__android_log_print，使用字符串 "BluetoothCallBackEv…
// 名称：btSrv_getConnectionState
// 地址：0x444d4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::btSrv_getConnectionState(spbt::_BTAddr*, spbt::BTProfileType,
   spbt::BTConnState*) */

void __thiscall
spbt::ProfileConnectManager::btSrv_getConnectionState
          (ProfileConnectManager *this,int param_1,int param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_28;
  int *local_24;

  iStack_28 = param_3;
  local_24 = param_4;
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            ((BlueToothSemWaitAndPost *)&iStack_28,(sem_t *)(this + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","btSrv_getConnectionState",
             0x2b5);
  if (param_1 == 0) {
    pcVar1 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
    uVar3 = 0x2b7;
    goto LAB_00044518;
  }
  if (param_4 == (int *)0x0) {
    uVar3 = 0x2b8;
    pcVar1 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
    goto LAB_00044518;
  }
  if (param_3 < 0) {
    uVar3 = 0x2b9;
    pcVar1 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    goto LAB_00044518;
  }
  if (5 < param_3) {
    uVar3 = 0x2ba;
    pcVar1 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    goto LAB_00044518;
  }
  local_24 = (int *)0x0;
  if ((this[0x38] == (ProfileConnectManager)0x0) ||
     (iVar2 = FUN_000442fc(param_1,&local_24), iVar2 == 0)) {
    iVar2 = 0;
LAB_00044574:
    *param_4 = iVar2;
  }
  else {
    iVar2 = DAT_0006ba88 + (int)local_24 * 0x20;
    if ((param_3 != 3) || (*(int *)(iVar2 + 0x1c) != 2)) {
      iVar2 = *(int *)(iVar2 + param_3 * 4 + 8);
      goto LAB_00044574;
    }
    *param_4 = 2;
  }
  if (*param_4 < 0) {
    uVar3 = 0x2da;
    pcVar1 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
  }
  else {
    if (*param_4 < 4) {
      BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost((BlueToothSemWaitAndPost *)&iStack_28);
      return;
    }
    uVar3 = 0x2db;
    pcVar1 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
  }
LAB_00044518:
  __android_log_print(6,"ProfileConnectManager",pcVar1,
                      "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
                      "btSrv_getConnectionState",uVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}
