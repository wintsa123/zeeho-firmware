// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415736dc、FUN_415dc7fc、FUN_414d7bbc、QByteArray::number、QByteArray::append，使用字符串 "stat() failed for \'%s\'"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41576f7e
// 地址：0x41576f7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41576f7e(undefined4 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 *local_78;
  int local_74;
  int local_70 [3];
  int local_64;

  FUN_415736dc((QByteArray *)&local_74);
  iVar2 = FUN_415dc7fc(*(int *)(local_74 + 0xc) + local_74,local_70);
  FUN_414d7bbc((QByteArray *)&local_74);
  if (iVar2 == 0) {
    QByteArray::number(CONCAT44(extraout_r1,(QByteArray *)&local_78),local_70[0]);
    QByteArray::append((QByteArray *)&local_78,':');
    QByteArray::number(CONCAT44(extraout_r1_00,(QByteArray *)&local_74),local_64);
    QByteArray::append((QByteArray *)&local_78,(QByteArray *)&local_74);
    FUN_414d7bbc((QByteArray *)&local_74);
    puVar1 = local_78;
    local_78 = QArrayData::shared_null;
    *param_1 = puVar1;
    FUN_414d7bbc((QByteArray *)&local_78);
  }
  else {
    FUN_415736dc((QByteArray *)&local_74,param_2);
    qErrnoWarning("stat() failed for \'%s\'",*(int *)(local_74 + 0xc) + local_74);
    FUN_414d7bbc((QByteArray *)&local_74);
    *param_1 = QArrayData::shared_null;
  }
  return param_1;
}
