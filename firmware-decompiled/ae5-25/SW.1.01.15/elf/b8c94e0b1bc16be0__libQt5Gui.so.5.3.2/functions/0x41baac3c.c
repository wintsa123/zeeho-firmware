// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41baabd4、QPixmap::QPixmap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41baac3c
// 地址：0x41baac3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41baac3c(QPixmap *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_41baabd4(param_2,param_3,0,*(int *)(*param_2 + 0xc),param_4);
    if (*param_2 != *piVar1) {
      QPixmap::QPixmap(param_1,(QPixmap *)(*piVar1 + 0x10));
      return param_1;
    }
  }
  QPixmap::QPixmap(param_1);
  return param_1;
}
