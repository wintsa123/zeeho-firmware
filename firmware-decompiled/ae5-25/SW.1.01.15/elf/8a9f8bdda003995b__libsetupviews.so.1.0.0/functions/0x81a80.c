// 功能：TcCalibrationCalc::GetNewCal：把 6 个浮点校准值转为 16.16 定点并大端写入输出缓冲区，逐项打印日志后返回缓冲区指针。
// 名称：GetNewCal
// 地址：0x81a80
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcCalibrationCalc::GetNewCal() */

undefined4 __thiscall TcCalibrationCalc::GetNewCal(TcCalibrationCalc *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *pcStack_28;
  char *local_24;

  if (*(int *)(this + 0x28) != 0) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar4 = VectorFloatToSignedFixed(*(undefined4 *)(*(int *)(this + 0x1c) + iVar2),0x20,0x10);
      *(char *)(*(int *)(this + 0x28) + iVar2) = (char)((uint)iVar4 >> 0x18);
      *(char *)(*(int *)(this + 0x28) + iVar2 + 1) = (char)((uint)iVar4 >> 0x10);
      *(char *)(*(int *)(this + 0x28) + iVar2 + 2) = (char)((uint)iVar4 >> 8);
      *(char *)(*(int *)(this + 0x28) + iVar2 + 3) = (char)iVar4;
      local_34 = 1;
      uStack_30 = 0x91;
      local_2c = "src/extendedview/setuptouchcalibration.cpp";
      pcStack_28 = "unsigned char* TcCalibrationCalc::GetNewCal()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Calibration OutBuffer[");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"] ");
      QDebug::operator<<(pQVar1,iVar4);
      iVar3 = iVar3 + 1;
      QDebug::~QDebug(aQStack_38);
      iVar2 = iVar2 + 4;
    } while (iVar3 != 6);
  }
  return *(undefined4 *)(this + 0x28);
}
