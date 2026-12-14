// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTimeZonePrivate::QTimeZonePrivate、FUN_415160fc、FUN_414d7b48、FUN_415174e8、FUN_415169cc，操作全局量 PTR_FUN_41516248_1_41786c44、DAT_4164bf00，根据条件分支处理，包含循环遍历。
// 名称：FUN_41516aa4
// 地址：0x41516aa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_41516aa4(QTimeZonePrivate *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  QTimeZonePrivate::QTimeZonePrivate(param_1);
  iVar2 = 0;
  *(undefined ***)param_1 = &PTR_FUN_41516248_1_41786c44;
  *(undefined1 **)(param_1 + 0xc) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x10) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x14) = QArrayData::shared_null;
  do {
    FUN_415160fc(auStack_20,(&DAT_4164bf00)[iVar2 * 4]);
    iVar1 = FUN_414d7b48(auStack_20,param_2);
    if (iVar1 != 0) {
      FUN_415174e8(auStack_1c,param_2);
      FUN_415169cc(param_1,param_2,(&DAT_4164bf04)[iVar2 * 2],auStack_1c,auStack_1c,0,auStack_1c);
      FUN_414d7bdc(auStack_1c);
      FUN_414d7bbc(auStack_20);
      return param_1;
    }
    iVar2 = iVar2 + 1;
    FUN_414d7bbc(auStack_20);
  } while (iVar2 != 0x27);
  return param_1;
}
