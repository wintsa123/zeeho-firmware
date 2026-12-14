// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41baa970、QImage::QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41baa9d8
// 地址：0x41baa9d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41baa9d8(QImage *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_41baa970(param_2,param_3,0,*(int *)(*param_2 + 0xc),param_4);
    if (*param_2 != *piVar1) {
      QImage::QImage(param_1,(QImage *)(*piVar1 + 0x10));
      return param_1;
    }
  }
  QImage::QImage(param_1);
  return param_1;
}
