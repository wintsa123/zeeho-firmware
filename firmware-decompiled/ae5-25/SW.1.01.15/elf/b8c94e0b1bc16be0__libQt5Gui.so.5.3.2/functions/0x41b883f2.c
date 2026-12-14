// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QPainterState::init、QBrush::QBrush、QBrush::~QBrush、QPen::QPen、QPen::~QPen，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x41b883f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterState::init(QPainter*) */

void QPainterState::init(QPainter *param_1)

{
  undefined4 in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  QPainter *local_20;
  undefined4 local_1c;

  local_20 = param_1;
  local_1c = in_r1;
  QBrush::QBrush((QBrush *)&local_20,3,1);
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(QPainter **)(param_1 + 0x28) = local_20;
  local_20 = (QPainter *)uVar1;
  QBrush::~QBrush((QBrush *)&local_20);
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  param_1[0xe8] = (QPainter)((byte)param_1[0xe8] & 0xf8 | 4);
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = in_r1;
  QPen::QPen((QPen *)&local_20);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(QPainter **)(param_1 + 0x20) = local_20;
  local_20 = (QPainter *)uVar1;
  QPen::~QPen((QPen *)&local_20);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  QBrush::QBrush((QBrush *)&local_20);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(QPainter **)(param_1 + 0x24) = local_20;
  local_20 = (QPainter *)uVar1;
  QBrush::~QBrush((QBrush *)&local_20);
  QFont::QFont((QFont *)&local_20);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(QPainter **)(param_1 + 0x18) = local_20;
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = local_1c;
  local_20 = (QPainter *)uVar1;
  local_1c = uVar2;
  QFont::operator=((QFont *)(param_1 + 0x10),(QFont *)(param_1 + 0x18));
  QFont::~QFont((QFont *)&local_20);
  QRegion::QRegion((QRegion *)&local_20);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(QPainter **)(param_1 + 0x2c) = local_20;
  local_20 = (QPainter *)uVar1;
  QRegion::~QRegion((QRegion *)&local_20);
  QPainterPath::QPainterPath((QPainterPath *)&local_20);
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(QPainter **)(param_1 + 0x30) = local_20;
  local_20 = (QPainter *)uVar1;
  QPainterPath::~QPainterPath((QPainterPath *)&local_20);
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_41b8ee40(param_1 + 0x3c);
  QTransform::reset((QTransform *)(param_1 + 0x40));
  QTransform::reset((QTransform *)(param_1 + 0x6c));
  uVar1 = QGuiApplication::layoutDirection();
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  return;
}
