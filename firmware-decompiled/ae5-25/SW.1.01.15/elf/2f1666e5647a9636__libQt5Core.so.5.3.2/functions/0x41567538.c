// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::indexOf、QString::lastIndexOf、QString::leftRef、QString::QString、FUN_41566790，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41567538
// 地址：0x41567538
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41567538(undefined4 *param_1,int param_2,QString *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 **local_2c;
  QString *pQStack_28;
  int local_24;

  if ((*(int *)(*(int *)(param_2 + 0x14) + 4) == 0) || (*(int *)(*(int *)(param_2 + 0x18) + 4) != 0)
     ) {
    local_38 = QArrayData::shared_null;
    iVar2 = QString::indexOf((QString *)(param_2 + 0x18),0x2f,0,1);
    if (iVar2 == -1) {
      QString::operator=((QString *)&local_38,param_3);
    }
    else {
      QString::lastIndexOf((QString *)(param_2 + 0x18),0x2f,0xffffffff,1);
      QString::leftRef((int)&local_2c);
      QString::QString((QString *)&local_34,*(int *)(*(int *)param_3 + 4) + local_24,0);
      local_30 = local_34 + *(int *)(local_34 + 0xc);
      FUN_41566790(&local_2c,&local_30);
      FUN_414dac68(param_3,&local_30);
      puVar1 = local_38;
      local_38 = local_34;
      local_34 = puVar1;
      FUN_414d7bdc((QString *)&local_34);
    }
    puVar1 = local_38;
    local_38 = QArrayData::shared_null;
    *param_1 = puVar1;
    FUN_414d7bdc(&local_38);
  }
  else {
    local_30 = (undefined1 *)CONCAT31(local_30._1_3_,0x2f);
    local_2c = &local_30;
    pQStack_28 = param_3;
    FUN_41567506(param_1,&local_2c);
  }
  return param_1;
}
