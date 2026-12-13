// 功能：功能未能确认；函数体调用了 FUN_4197558e、FUN_419762ee。
// 名称：FUN_41976014
// 地址：0x41976014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41976014(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar1 = *(undefined4 *)(param_2 + 4);
  local_30 = *param_3;
  uStack_2c = param_3[1];
  uStack_28 = param_3[2];
  uStack_24 = param_3[3];
  FUN_4197558e(&local_30);
  *param_1 = &QListData::shared_null;
  FUN_419762ee(uVar1,&local_30,0x41975a21,param_1,param_6,param_4,param_5,param_3);
  return param_1;
}
