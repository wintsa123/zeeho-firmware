// 功能：EasyConnectModuleImpl::pointDispatch：打包触点参数并调用 gettimeofday，按事件码映射（0→1、1→2、2→0）后经 ECIntegration::sendTouchEvent 发送单点触摸事件，最后释放临时结构。
// 名称：pointDispatch
// 地址：0x2ad94
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::pointDispatch(short, short, int) */

void __thiscall
EasyConnectModuleImpl::pointDispatch
          (EasyConnectModuleImpl *this,short param_1,short param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  timeval tStack_20;

  iVar4 = (int)param_1;
  tStack_20.tv_sec = (int)param_2;
  tStack_20.tv_usec = param_3;
  piVar1 = operator_new(0xc);
  *piVar1 = (int)param_1;
  piVar1[1] = (int)param_2;
  piVar1[2] = param_3;
  iVar2 = gettimeofday(&tStack_20,(__timezone_ptr_t)0x0);
  if (iVar2 == 0) {
    if (param_3 == 0) {
      uVar3 = 1;
    }
    else if (param_3 == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
      if (param_3 != 2) goto LAB_0002adc8;
    }
    easyconnect_service::ECIntegration::sendTouchEvent
              (*(ECIntegration **)(this + 0xb0),(short)*piVar1,(short)piVar1[1],uVar3,0,iVar4);
  }
LAB_0002adc8:
  operator_delete(piVar1);
  return;
}
