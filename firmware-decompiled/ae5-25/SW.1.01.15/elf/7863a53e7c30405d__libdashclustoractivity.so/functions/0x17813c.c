// 功能：EasyConnectWidget::activeStateChanged：打印设备状态变化，若与 this+0x20 保存值不同则更新，并把状态 2/4 分别映射为刷新页 4/5、其余为 0 调 refreshEasyConnectView。
// 名称：activeStateChanged
// 地址：0x17813c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::activeStateChanged(int) */

void __thiscall EasyConnectWidget::activeStateChanged(EasyConnectWidget *this,int param_1)

{
  undefined4 uVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x32;
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "void EasyConnectWidget::activeStateChanged(int)";
  local_14 = "default";
  QMessageLogger::debug
            (local_24,"[QT][EasyConnect]%s %d deviceStateChanged %d\n","activeStateChanged",0xce,
             param_1);
  if (*(int *)(this + 0x20) != param_1) {
    *(int *)(this + 0x20) = param_1;
    if (param_1 == 2) {
      uVar1 = 4;
    }
    else if (param_1 == 4) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0;
    }
    refreshEasyConnectView(this,uVar1);
  }
  return;
}
