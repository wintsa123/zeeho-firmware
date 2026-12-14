// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainterPath::controlPointRect、FUN_4197558e、FUN_419762ee，读写参数对象字段。
// 名称：FUN_419760f0
// 地址：0x419760f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_419760f0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = *(undefined4 *)(param_2 + 4);
  *param_1 = &QListData::shared_null;
  QPainterPath::controlPointRect();
  local_28 = extraout_s0;
  local_24 = extraout_s1;
  local_20 = extraout_s2;
  local_1c = extraout_s3;
  FUN_4197558e(&local_28);
  FUN_419762ee(uVar1,extraout_r1,0x419758b1,param_1,param_6,param_4,param_5,param_3);
  return param_1;
}
