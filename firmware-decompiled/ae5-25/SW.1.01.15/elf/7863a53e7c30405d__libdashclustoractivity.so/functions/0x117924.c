// 功能：Menu::SetAutoLight：读取自动亮度属性与当前背光档位，拼装 echo 命令写入 als308 的 enable 节点；非自动模式时再写 backlight_duty 节点，通过 system() 执行。
// 名称：SetAutoLight
// 地址：0x117924
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::SetAutoLight() */

void Menu::SetAutoLight(void)

{
  int iVar1;
  int local_3c;
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  char *local_30 [6];

  QString::QString((QString *)local_30,"yes");
  PropertyDelegate::GetSYSPRO_NAME_AUTOLIGHT((PropertyDelegate *)&local_3c,(QString *)local_30);
  QString::~QString((QString *)local_30);
  iVar1 = QString::compare_helper
                    (local_3c + *(int *)(local_3c + 0xc),*(undefined4 *)(local_3c + 4),"yes",
                     0xffffffff,1);
  QString::QString((QString *)local_30,
                   "echo %1 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
  QString::arg(aQStack_38,(QString *)local_30,iVar1 == 0,0,0,10,0x20);
  QString::~QString((QString *)local_30);
  QString::toStdString_abi_cxx11_();
  system(local_30[0]);
  std::__cxx11::string::_M_dispose();
  if (iVar1 != 0) {
    iVar1 = PropertyDelegate::GetBlackLightFromProperty();
    QString::QString((QString *)local_30,
                     "echo \"%1 1\" > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty"
                    );
    QString::arg(aQStack_34,(QString *)local_30,iVar1,iVar1 >> 0x1f,0,10,0x20);
    QString::~QString((QString *)local_30);
    QString::toStdString_abi_cxx11_();
    system(local_30[0]);
    std::__cxx11::string::_M_dispose();
    QString::~QString(aQStack_34);
  }
  QString::~QString(aQStack_38);
  QString::~QString((QString *)&local_3c);
  return;
}
