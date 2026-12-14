// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、FUN_418b4e60、FUN_418a8f14、FUN_418a773a、FUN_418ac760，操作全局量 DAT_41a3a5f0、LAB_418ad13c，根据条件分支处理。
// 名称：FUN_418ad08c
// 地址：0x418ad08c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_418ad08c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_88 [4];
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  QVariant aQStack_78 [16];
  undefined1 auStack_68 [20];
  undefined1 auStack_54 [48];

  if ((DAT_41a3a5f0 != 0) && (DAT_41a3a5f0 != param_2)) {
    piVar1 = (int *)FUN_418a9454(param_2);
    (**(code **)(*piVar1 + 0x80))(param_1,piVar1,param_3,param_4,param_5);
    return param_1;
  }
  FUN_418b4e60(auStack_88,param_2);
  FUN_418a8f14(&local_80,param_3);
  FUN_418a773a(&local_84,local_80,uStack_7c);
  if (*(int *)(local_84 + 4) != 0) {
    FUN_418ac760(auStack_68,param_2,param_5,param_4,0);
    iVar2 = FUN_418b5af4(auStack_54,&local_84);
    if (iVar2 != 0) {
      FUN_418b5abe(aQStack_78,auStack_54,&local_84);
      FUN_418b6f48(param_1,aQStack_78);
      QVariant::~QVariant(aQStack_78);
      FUN_418b80d8(auStack_68);
      goto LAB_418ad13c;
    }
    FUN_418b80d8(auStack_68);
  }
  piVar1 = (int *)FUN_418a9454(param_2);
  (**(code **)(*piVar1 + 0x80))(param_1,piVar1,param_3,param_4,param_5);
LAB_418ad13c:
  FUN_4186e0ca(&local_84);
  FUN_418b4e78(auStack_88);
  return param_1;
}
