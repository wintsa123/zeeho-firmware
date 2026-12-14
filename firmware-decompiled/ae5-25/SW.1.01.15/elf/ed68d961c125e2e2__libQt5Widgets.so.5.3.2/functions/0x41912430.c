// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection、QStyle::visualPos、FUN_41912168、FUN_418dc4dc、FUN_41892a76，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41912430
// 地址：0x41912430
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41912430(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uVar1 = QWidget::layoutDirection();
  local_40 = 0x50;
  *param_1 = (int)&QListData::shared_null;
  for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
    local_30 = *param_3;
    uStack_2c = param_3[1];
    if (*(int *)(param_2 + local_3c * 0x20 + 0x28) == 1) {
      QStyle::visualPos((QStyle *)&local_48,uVar1,param_2 + local_3c * 0x20 + 0x18,&local_30);
      local_30 = local_48;
      uStack_2c = uStack_44;
    }
    FUN_41912168(&local_38,param_2 + local_3c * 0x20 + 0x14,&local_30,&local_40);
    if (*(int *)(local_38 + 0xc) != *(int *)(local_38 + 8)) {
      FUN_418dc4dc(&local_38,&local_3c);
      if (*param_1 != local_38) {
        FUN_41892a76(&local_34,&local_38);
        iVar2 = *param_1;
        *param_1 = local_34;
        local_34 = iVar2;
        FUN_4189290c(&local_34);
      }
    }
    FUN_4189290c(&local_38);
  }
  return param_1;
}
