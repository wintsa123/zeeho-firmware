// 功能：功能未能确认；可见对 SystemSet::slot_setItem1_updata、SystemSet::slot_setItem4_updata 的调用。
// 名称：FUN_00183b5c
// 地址：0x183b5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00183b5c(SystemSet *param_1,int param_2,undefined4 param_3,RefCount *param_4)

{
  undefined4 *puVar1;
  RefCount *local_14;

  if (param_2 != 0) {
    return;
  }
  local_14 = param_4;
  switch(param_3) {
  case 0:
    puVar1 = *(undefined4 **)(param_4 + 4);
    SystemSet::slot_setItem1_updata
              (param_1,*puVar1,puVar1[1],(uint)*(uint3 *)(puVar1 + 2),param_1,0);
    break;
  case 1:
    puVar1 = *(undefined4 **)(param_4 + 4);
    SystemSet::slot_setItem4_updata
              (param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],(uint)*(uint3 *)(puVar1 + 4),param_3);
    break;
  case 2:
    SystemSet::slot_ClearSelect(param_1);
    break;
  case 3:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SystemSet::slot_btphone_both_connect(param_1,&local_14);
    goto LAB_00183be2;
  case 4:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SystemSet::slot_btphone_both_disconnect(param_1,&local_14);
LAB_00183be2:
    QByteArray::~QByteArray((QByteArray *)&local_14);
    break;
  case 5:
    SystemSet::SetProblemFeedbask(param_1,**(int **)(param_4 + 4));
  }
  return;
}
