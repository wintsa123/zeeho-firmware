// 功能：实现 BTConnectionCbk：中止执行流程或报告断言失败；调用 spbt::ProfileConnectManager::BTConnectionCbk、__android_log_print、abort、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、FUN_000442fc，使用字符串 "ProfileConnectManager"，并访问全局量 LAB_000447b4，根据条件分支处理。
// 名称：BTConnectionCbk
// 地址：0x44788
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::BTConnectionCbk(int, spbt::_BTAddr*, spbt::BTProfileType,
   spbt::BTConnState) */

void __thiscall
spbt::ProfileConnectManager::BTConnectionCbk
          (ProfileConnectManager *this,undefined4 param_1,int param_2,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iStack_28;
  int local_24;

  iStack_28 = param_2;
  local_24 = param_4;
  if (param_2 == 0) {
    __android_log_print(6,"ProfileConnectManager",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","BTConnectionCbk",
                        0xb5);
LAB_000447b4:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = param_1;
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            ((BlueToothSemWaitAndPost *)&iStack_28,(sem_t *)(this + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","BTConnectionCbk",0xbe);
  if (param_5 == 0) {
    local_24 = param_5;
    iVar1 = FUN_000442fc(param_2,&local_24);
    if (iVar1 != 0) {
      *(undefined4 *)(DAT_0006ba88 + param_4 * 4 + local_24 * 0x20 + 8) = 0;
      uVar3 = FUN_000442a4(local_24);
      if ((int)uVar3 != 0) {
        FUN_000442cc((int)((ulonglong)uVar3 >> 0x20));
      }
    }
  }
  else {
    local_24 = 0;
    iVar1 = FUN_000442fc(param_2,&local_24);
    if (iVar1 == 0) {
      FUN_00044704(param_2);
      iVar1 = FUN_000442fc(param_2,&local_24);
      if (iVar1 == 0) {
        __android_log_print(6,"ProfileConnectManager",
                            "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                            "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
                            "BTConnectionCbk",0xe0);
        goto LAB_000447b4;
      }
    }
    *(int *)(param_4 * 4 + local_24 * 0x20 + DAT_0006ba88 + 8) = param_5;
  }
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost((BlueToothSemWaitAndPost *)&iStack_28);
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2,param_1,param_2,param_4,param_5,uVar4);
  }
  return;
}
