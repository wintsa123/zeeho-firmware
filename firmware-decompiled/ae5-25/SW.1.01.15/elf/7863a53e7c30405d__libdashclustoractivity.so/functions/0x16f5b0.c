// 功能：功能未能确认；可见对 QColor::invalidate、QColor::QColor 的调用。
// 名称：GetIndextoQColor
// 地址：0x16f5b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::GetIndextoQColor(int) */

int MenuPicInfo::GetIndextoQColor(int param_1)

{
  char *pcVar1;
  undefined4 in_r2;
  QColor aQStack_20 [20];

  QColor::invalidate();
  switch(in_r2) {
  case 1:
    pcVar1 = "#ffffff";
    break;
  case 2:
    pcVar1 = "#ff0000";
    break;
  case 3:
    pcVar1 = "#ffcf03";
    break;
  case 4:
    pcVar1 = "#53e200";
    break;
  case 5:
    pcVar1 = "#00b7ff";
    break;
  case 6:
    pcVar1 = "#8200ff";
    break;
  case 7:
    pcVar1 = "#db9435";
    break;
  case 8:
    pcVar1 = "#f4dc9f";
    break;
  case 9:
    pcVar1 = "#fff201";
    break;
  case 10:
    pcVar1 = "#d2f216";
    break;
  case 0xb:
    pcVar1 = "#f57000";
    break;
  case 0xc:
    pcVar1 = "#ec7180";
    break;
  case 0xd:
    pcVar1 = "#ff0089";
    break;
  case 0xe:
    pcVar1 = "#ff4dff";
    break;
  case 0xf:
    pcVar1 = "#c8f9e7";
    break;
  case 0x10:
    pcVar1 = "#b7e3e4";
    break;
  case 0x11:
    pcVar1 = "#00ffc3";
    break;
  case 0x12:
    pcVar1 = "#b1ebfe";
    break;
  case 0x13:
    pcVar1 = "#33d9ff";
    break;
  case 0x14:
    pcVar1 = "#2b4cfc";
    break;
  case 0x15:
    pcVar1 = "#18236c";
    break;
  case 0x16:
    pcVar1 = "#d5aaa7";
    break;
  case 0x17:
    pcVar1 = "#af9cff";
    break;
  case 0x18:
    pcVar1 = "#6c7af5";
    break;
  default:
    QColor::QColor(aQStack_20,0x13);
    goto LAB_0016f5ea;
  }
  QColor::QColor(aQStack_20,pcVar1);
LAB_0016f5ea:
  QColor::operator=((QColor *)param_1,aQStack_20);
  return param_1;
}
