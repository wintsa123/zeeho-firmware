// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、FUN_41894d36、FUN_41894582、QAccessible::updateAccessibility、FUN_41894bf8，操作全局量 LAB_41895790、PTR_LAB_4188a88a_1_41a2868c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418955ec
// 地址：0x418955ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418955ec(QEvent *param_1,QEvent *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined **local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x14),0x67);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(*(int **)(param_1 + 0x14),param_2);
    goto LAB_41895790;
  }
  uVar3 = (uint)*(ushort *)(param_2 + 8);
  if (uVar3 < 0x40) {
    if (uVar3 < 0x33) {
      if ((uVar3 - 2 & 0xffff) < 0x16) {
        switch(uVar3 - 2) {
        case 0:
        case 1:
        case 2:
        case 3:
          FUN_41894d36(param_1,param_2);
          break;
        case 4:
        case 5:
          goto switchD_418956e4_caseD_4;
        case 6:
          FUN_41894582(param_1,param_2);
        case 7:
          local_28 = *(undefined4 *)(param_1 + 0x14);
          local_24 = 0xffffffff;
          local_30 = &PTR_LAB_4188a88a_1_41a2868c;
          local_20 = 0x40000000;
          uStack_1c = 0;
          local_2c = 0x800a;
          QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
          return 0;
        case 8:
        case 9:
          FUN_41894bf8(param_1,param_2);
          break;
        default:
          goto switchD_418956e4_caseD_a;
        case 0xb:
          FUN_4189478a(param_1,param_2);
          break;
        case 0xc:
          FUN_418947a0(param_1,param_2);
          break;
        case 0xf:
        case 0x10:
          goto switchD_418956e4_caseD_f;
        case 0x11:
          FUN_4189483c(param_1,param_2);
          break;
        case 0x15:
          if (QApplicationPrivate::focus_widget != (QObject *)0x0) {
            iVar1 = FUN_418739be(QApplicationPrivate::focus_widget,0xe);
            if (iVar1 != 0) {
              QGuiApplication::inputMethod();
              QInputMethod::commit();
            }
            QCoreApplication::sendSpontaneousEvent(QApplicationPrivate::focus_widget,param_2);
          }
        }
      }
      else {
switchD_418956e4_caseD_a:
        iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(*(int **)(param_1 + 0x14),param_2);
        if (iVar1 == 0) {
switchD_418956e4_caseD_f:
          uVar2 = QWindow::event(param_1);
          goto LAB_41895790;
        }
      }
    }
    else {
      switch(uVar3) {
      case 0x33:
switchD_418956e4_caseD_4:
        FUN_418945fe(param_1,param_2);
        break;
      default:
        goto switchD_418956e4_caseD_a;
      case 0x3c:
      case 0x3d:
        FUN_41895174(param_1,param_2);
        break;
      case 0x3e:
        FUN_41894d14(param_1,param_2);
        break;
      case 0x3f:
        FUN_4189530c(param_1,param_2);
      }
    }
  }
  else {
    if (0xd2 < uVar3) goto switchD_418956e4_caseD_a;
    if (uVar3 < 0xc2) {
      if (uVar3 != 0x69) {
        if (uVar3 < 0x6a) {
          if (uVar3 == 0x67) {
            DAT_41a3a5d0 = 0;
          }
          else if ((uVar3 < 0x68) && ((uVar3 == 0x57 || (uVar3 - 0x5c < 2)))) {
            FUN_418954bc(param_1,param_2);
            goto LAB_4189578e;
          }
        }
        else if (uVar3 - 0xad < 4) {
          FUN_418945b6(param_1,param_2);
          goto LAB_4189578e;
        }
        goto switchD_418956e4_caseD_a;
      }
      FUN_41895434(param_1,param_2);
    }
    else {
      switch(uVar3) {
      case 0xc2:
      case 0xc3:
      case 0xc4:
      case 0xd1:
        FUN_418945bc(param_1,param_2);
        break;
      case 0xc5:
        FUN_418948f4(param_1,param_2);
        break;
      default:
        goto switchD_418956e4_caseD_a;
      case 0xce:
        FUN_41894854(param_1,param_2);
        break;
      case 0xd2:
        QEvent::QEvent((QEvent *)&local_30,0xd2);
        QCoreApplication::sendSpontaneousEvent(*(QObject **)(param_1 + 0x14),(QEvent *)&local_30);
        QEvent::~QEvent((QEvent *)&local_30);
      }
    }
  }
LAB_4189578e:
  uVar2 = 1;
LAB_41895790:
  return uVar2;
}
