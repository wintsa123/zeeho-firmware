// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPolygonF::boundingRect、FUN_4197558e、QPainterPath::QPainterPath、QPainterPath::addPolygon、FUN_419762ee，读写参数对象字段。
// 名称：FUN_41976070
// 地址：0x41976070
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41976070(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QPainterPath aQStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar1 = *(undefined4 *)(param_2 + 4);
  *param_1 = &QListData::shared_null;
  QPolygonF::boundingRect();
  local_30 = extraout_s0;
  local_2c = extraout_s1;
  local_28 = extraout_s2;
  local_24 = extraout_s3;
  FUN_4197558e(&local_30);
  QPainterPath::QPainterPath(aQStack_34);
  QPainterPath::addPolygon((QPolygonF *)aQStack_34);
  FUN_419762ee(uVar1,&local_30,0x419758b1,param_1,param_6,param_4,param_5,aQStack_34);
  QPainterPath::~QPainterPath(aQStack_34);
  return param_1;
}
