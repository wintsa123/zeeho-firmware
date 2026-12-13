// 功能：功能未能确认；函数体调用了 FUN_414de02c、FUN_4155cc6c。
// 名称：insert
// 地址：0x4155b850
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::insert(QProcessEnvironment const&) */

void QProcessEnvironment::insert(QProcessEnvironment *param_1)

{
  int *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_14 [4];

  if (*in_r1 != 0) {
    FUN_414de02c(auStack_14,*in_r1 + 0xc,in_r2,in_r3,param_1);
    FUN_4155cc6c(param_1);
    FUN_4155b79c(*(undefined4 *)param_1,*in_r1);
    FUN_4155aa9c(auStack_14);
  }
  return;
}
