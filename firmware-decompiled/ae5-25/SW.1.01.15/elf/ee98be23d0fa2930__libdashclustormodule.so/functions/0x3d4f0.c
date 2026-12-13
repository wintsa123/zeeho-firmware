// 功能：处理 BleControl 的 DeivceIds 槽调用。
// 名称：slotsDeivceIds
// 地址：0x3d4f0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::slotsDeivceIds(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall BleControl::slotsDeivceIds(BleControl *this,int *param_2)

{
  QDebug QVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug QVar4;
  uint uVar5;
  QDebug local_30 [4];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = 1;
  local_2c[1] = 0x26e;
  local_24 = "dashclustor_ble/blecontrol.cpp";
  local_20 = "void BleControl::slotsDeivceIds(std::vector<unsigned char>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(local_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bleControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"can match: ");
  QTextStream::operator<<(*(QTextStream **)pQVar2,param_2[1] - *param_2);
  QDebug::maybeSpace(pQVar2);
  QDebug::~QDebug(local_30);
  iVar3 = *param_2;
  if (param_2[1] - iVar3 == 8) {
    uVar5 = 0;
    QVar4 = (QDebug)0x0;
    do {
      QVar1 = *(QDebug *)(iVar3 + uVar5);
      if (3 < uVar5) {
        param_2 = (int *)((int)local_2c + uVar5);
      }
      if (uVar5 < 4) {
        local_30[uVar5] = QVar1;
      }
      else {
        *(QDebug *)(param_2 + -1) = QVar1;
      }
      if ((QVar4 == (QDebug)0x0) && (QVar4 = QVar1, QVar1 != (QDebug)0x0)) {
        QVar4 = (QDebug)0x1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 8);
    if (QVar4 != (QDebug)0x0) {
      setAddr(this,(char *)local_30,(char *)local_2c);
    }
  }
  return;
}
