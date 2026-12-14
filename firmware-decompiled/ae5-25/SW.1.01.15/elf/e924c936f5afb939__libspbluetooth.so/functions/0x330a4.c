// 功能：实现 BTSrv_clearDenyConnection：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTSrv_clearDenyConnection、AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime::~AutoCheckApiTime、__android_log_print、abort，使用字符串 "BTSrv_clearDenyConnection"，根据条件分支处理，返回处理结果。
// 名称：BTSrv_clearDenyConnection
// 地址：0x330a4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_clearDenyConnection(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_clearDenyConnection(SPBlueToothImpl *this,_BTAddr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_clearDenyConnection",0x5a0,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x5a1;
  }
  else {
    if (param_1 != (_BTAddr *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0xd8))(piVar1,param_1);
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
      return uVar2;
    }
    uVar2 = 0x5a2;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BTSrv_clearDenyConnection",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
