// 功能：RideDataInfo::Init：设定绘制中心 this+0x7c=*(this+0xc0)+0x313、this+0x80=0x14c；遍历信息类型列表，为每种类型选定量程值（0→10000、1→按 ConfigWord 单位/语言配置取 50/60/25、2/3/4→30、5→1500）追加到 this+0x74；以 -90° 起按等分角度（0x168/数量，反编译未显示除数参数）用 sincos 生成基准点（半径 115×0.7? 直接为 cos/sin*115）追加到 this+0x78，再按 ×45/150 qRound 加中心偏移生成绘制点追加到 this+0x84；最后日志打印两组点列表。
// 名称：Init
// 地址：0x12c290
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::Init() */

void __thiscall RideDataInfo::Init(RideDataInfo *this)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QList<QPoint> *this_00;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  double dVar8;
  double local_80;
  double local_78;
  QDebug aQStack_6c [4];
  int local_68;
  QDebug aQStack_64 [4];
  QDebug aQStack_60 [4];
  int local_5c;
  int local_58;
  char *local_54;
  char *local_50;
  char *local_4c;

  this_00 = (QList<QPoint> *)(this + 0x78);
  *(int *)(this + 0x7c) = *(int *)(this + 0xc0) + 0x313;
  *(undefined4 *)(this + 0x80) = 0x14c;
  if (*(int *)(*(int *)(this + 0x6c) + 0xc) != *(int *)(*(int *)(this + 0x6c) + 8)) {
    iVar1 = __aeabi_idiv(0x168);
    iVar5 = 0;
    iVar6 = -0x5a;
    while (iVar5 < *(int *)(*(int *)(this + 0x6c) + 0xc) - *(int *)(*(int *)(this + 0x6c) + 8)) {
      puVar2 = (undefined4 *)
               QList<RideDataInfo::InfoType>::operator[]
                         ((QList<RideDataInfo::InfoType> *)(this + 0x6c),iVar5);
      switch(*puVar2) {
      case 0:
        local_5c = 10000;
        break;
      case 1:
        iVar4 = ConfigWord::GetInstance();
        if ((*(byte *)(iVar4 + 0xb) & 0x1f) >> 3 == 3) {
          local_5c = 0x32;
        }
        else {
          iVar4 = ConfigWord::GetInstance();
          if ((*(byte *)(iVar4 + 0xb) & 0x1f) >> 3 == 1) {
            local_5c = 0x3c;
          }
          else {
            local_5c = 0x19;
          }
        }
        break;
      case 2:
      case 3:
      case 4:
        local_5c = 0x1e;
        break;
      case 5:
        local_5c = 0x5dc;
        break;
      default:
        goto switchD_0012c300_default;
      }
      QList<int>::append((QList<int> *)(this + 0x74),&local_5c);
switchD_0012c300_default:
      dVar8 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      sincos((dVar8 * 3.141592653589793) / 180.0,&local_78,&local_80);
      local_5c = (int)(longlong)(local_80 * 115.0);
      local_58 = (int)(longlong)(local_78 * 115.0);
      QList<QPoint>::append(this_00,(QPoint *)&local_5c);
      piVar3 = (int *)QList<QPoint>::operator[](this_00,iVar5);
      iVar5 = iVar5 + 1;
      fVar7 = (float)VectorSignedToFloat(*piVar3 * 0x2d,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = qRound(fVar7 / 150.0);
      fVar7 = (float)VectorSignedToFloat(piVar3[1] * 0x2d,(byte)(in_fpscr >> 0x16) & 3);
      local_58 = qRound(fVar7 / 150.0);
      local_5c = iVar4 + *(int *)(this + 0x7c);
      local_58 = local_58 + *(int *)(this + 0x80);
      QList<QPoint>::append((QList<QPoint> *)(this + 0x84),(QPoint *)&local_5c);
      iVar6 = iVar6 - iVar1;
    }
  }
  local_5c = 1;
  local_58 = 0x71;
  local_54 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_50 = "virtual void RideDataInfo::Init()";
  local_4c = "default";
  QMessageLogger::debug();
  piVar3 = (int *)QDebug::operator<<(aQStack_6c,"Points");
  local_68 = *piVar3;
  *(int *)(local_68 + 0xc) = *(int *)(local_68 + 0xc) + 1;
  ::operator<<(aQStack_64,(QDebug *)&local_68,this_00);
  ::operator<<(aQStack_60,aQStack_64,(QList<QPoint> *)(this + 0x84));
  QDebug::~QDebug(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  QDebug::~QDebug((QDebug *)&local_68);
  QDebug::~QDebug(aQStack_6c);
  return;
}
