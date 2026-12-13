// 功能：功能未能确认；可见对 __aeabi_idiv、size 的调用。
// 名称：GetInfoPoint
// 地址：0x12cd04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::GetInfoPoint(int) */

int RideDataInfo::GetInfoPoint(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  QDebug *pQVar3;
  int in_r1;
  int in_r2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  puVar1 = (undefined4 *)
           QList<RideDataInfo::InfoType>::operator[]
                     ((QList<RideDataInfo::InfoType> *)(in_r1 + 0x6c),in_r2);
  switch(*puVar1) {
  case 0:
    iVar2 = *(int *)(in_r1 + 0x94);
    break;
  case 1:
    iVar2 = *(int *)(in_r1 + 0x9c);
    break;
  case 2:
    iVar2 = *(int *)(in_r1 + 0xa4);
    break;
  case 3:
    iVar2 = *(int *)(in_r1 + 0xa0);
    break;
  case 4:
    iVar2 = *(int *)(in_r1 + 0xa8);
    break;
  case 5:
    iVar2 = *(int *)(in_r1 + 0x98);
    break;
  default:
    goto LAB_0012cd44;
  }
  puVar1 = (undefined4 *)QList<int>::operator[]((QList<int> *)(in_r1 + 0x74),in_r2);
  __aeabi_idiv(iVar2 * 100,*puVar1);
LAB_0012cd44:
  iVar2 = QList<RideInfo_t>::size((QList<RideInfo_t> *)(in_r1 + 0x88));
  if (iVar2 == 0) {
    local_2c = 1;
    uStack_28 = 0x273;
    local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_20 = "QPoint RideDataInfo::GetInfoPoint(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RideDataInfo");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_dataL is null!");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetInfoPoint");
    QDebug::operator<<(pQVar3,0x273);
    QDebug::~QDebug(aQStack_30);
  }
  CalcInfoPoint(param_1,in_r1);
  return param_1;
}
