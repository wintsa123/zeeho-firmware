// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419351da、FUN_4194c498、FUN_4194fd8a、QMetaObject::cast、FUN_4194f6fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194db0c
// 地址：0x4194db0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194db0c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *local_28;
  undefined4 local_24;

  iVar5 = 0;
  local_28 = &QListData::shared_null;
  iVar7 = param_1;
  piVar2 = param_2;
  local_24 = param_4;
  while( true ) {
    iVar3 = *(int *)(*param_2 + 8);
    iVar4 = *(int *)(*param_2 + 0xc) - iVar3;
    if (iVar4 <= iVar5) break;
    uVar1 = FUN_419351da(param_2,iVar5,iVar3,iVar4,iVar7,piVar2);
    iVar5 = iVar5 + 1;
    local_24 = FUN_4194c498(param_1,uVar1);
    FUN_4194fd8a(&local_28,&local_24);
  }
  piVar2 = (int *)QMetaObject::cast((QObject *)&QTableWidget::staticMetaObject);
  FUN_4194f6fe(param_1 + 0x18,param_2);
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    pcVar6 = *(code **)(*piVar2 + 0x174);
    FUN_4194f726(&local_24,&local_28);
    uVar1 = (*pcVar6)(piVar2,&local_24);
    FUN_4194f6e8(&local_24);
  }
  local_24 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 **)(param_1 + 0x18) = &QListData::shared_null;
  FUN_418cdada(&local_24);
  FUN_4194f6e8(&local_28);
  return uVar1;
}
