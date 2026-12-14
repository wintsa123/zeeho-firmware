// 功能：EasyConnectModuleImpl::multiPointsDispatch：遍历触点列表，按下/移动状态（1、2）按事件码 1、取消状态（8）按事件码 0 处理；取前两个触点坐标四舍五入后两次调用 ECIntegration::sendTouchEvent 发送双指触摸，未找到有效触点时也取前两个触点按事件码 0 发送。
// 名称：multiPointsDispatch
// 地址：0x2b8ee
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::multiPointsDispatch(QList<QTouchEvent::TouchPoint>) */

undefined4 __thiscall
EasyConnectModuleImpl::multiPointsDispatch
          (EasyConnectModuleImpl *this,QList<QTouchEvent::TouchPoint> *param_2)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 local_30;

  iVar4 = 0;
  do {
    iVar3 = *(int *)param_2;
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) {
      iVar3 = 0;
LAB_0002b952:
      QList<QTouchEvent::TouchPoint>::operator[](param_2,0);
      uVar9 = QTouchEvent::TouchPoint::pos();
      QList<QTouchEvent::TouchPoint>::operator[](param_2,1);
      local_30 = QTouchEvent::TouchPoint::pos();
      uVar1 = (ulonglong)local_30 >> 0x20;
      fVar7 = (float)local_30;
      fVar5 = roundf((float)uVar9);
      fVar6 = roundf((float)((ulonglong)uVar9 >> 0x20));
      fVar7 = roundf(fVar7);
      fVar8 = roundf((float)uVar1);
      easyconnect_service::ECIntegration::sendTouchEvent
                (*(ECIntegration **)(this + 0xb0),(uint)(0.0 < fVar5) * (int)fVar5 & 0xffff,
                 (uint)(0.0 < fVar6) * (int)fVar6 & 0xffff,iVar3,0);
      easyconnect_service::ECIntegration::sendTouchEvent
                (*(ECIntegration **)(this + 0xb0),(uint)(0.0 < fVar7) * (int)fVar7 & 0xffff,
                 (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff,iVar3,1);
      return 0;
    }
    QTouchEvent::TouchPoint::TouchPoint
              ((TouchPoint *)&local_30,
               (TouchPoint *)(iVar3 + 0x10 + (*(int *)(iVar3 + 8) + iVar4) * 4));
    iVar2 = QTouchEvent::TouchPoint::state();
    iVar3 = 1;
    if ((iVar2 == 1) || (iVar3 = QTouchEvent::TouchPoint::state(), iVar3 == 2)) {
LAB_0002b94c:
      QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_30);
      goto LAB_0002b952;
    }
    iVar3 = QTouchEvent::TouchPoint::state();
    if (iVar3 == 8) {
      iVar3 = 0;
      goto LAB_0002b94c;
    }
    iVar4 = iVar4 + 1;
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_30);
  } while( true );
}
