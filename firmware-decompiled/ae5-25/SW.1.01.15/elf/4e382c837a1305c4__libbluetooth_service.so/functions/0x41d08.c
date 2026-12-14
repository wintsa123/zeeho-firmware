// 功能：实现 BTConnectionCbk：中止执行流程或报告断言失败；调用 spbt::BtRemoveBond::BTConnectionCbk、FUN_00041960、ProfileConnectManager::getInstance、ProfileConnectManager::isNoneProfileConnected、__android_log_print，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.…"，并访问全局量 LAB_00041…
// 名称：BTConnectionCbk
// 地址：0x41d08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtRemoveBond::BTConnectionCbk(int, spbt::_BTAddr*, spbt::BTProfileType, spbt::BTConnState)
    */

void __thiscall
spbt::BtRemoveBond::BTConnectionCbk
          (BtRemoveBond *this,undefined4 param_1,_BTAddr *param_2,undefined4 param_4,int param_5)

{
  ProfileConnectManager *pPVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  _BTAddr *p_Var6;

  p_Var6 = param_2;
  pPVar1 = (ProfileConnectManager *)FUN_00041960(param_2);
  if ((pPVar1 != (ProfileConnectManager *)0x0) && (param_5 == 0)) {
    pPVar1 = (ProfileConnectManager *)ProfileConnectManager::getInstance(pPVar1);
    iVar2 = ProfileConnectManager::isNoneProfileConnected(pPVar1,param_2);
    if (iVar2 != 0) {
      if (BlueToothOperationFactory::oper == (int *)0x0) {
        uVar5 = 0xac;
        pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else {
        iVar2 = (**(code **)(*BlueToothOperationFactory::oper + 0x35c))
                          (BlueToothOperationFactory::oper,param_2);
        if (iVar2 == 0) goto LAB_00041d88;
        uVar5 = 0xae;
        pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
      __android_log_print(6,"BtRemoveBond",pcVar4,"BluetoothCallBackEventHandler/BtRemoveBond.cpp",
                          "BTConnectionCbk",uVar5,p_Var6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
LAB_00041d88:
  piVar3 = *(int **)(this + 4);
  if (piVar3 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00041da2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 4))(piVar3,param_1,param_2,param_4);
  return;
}
