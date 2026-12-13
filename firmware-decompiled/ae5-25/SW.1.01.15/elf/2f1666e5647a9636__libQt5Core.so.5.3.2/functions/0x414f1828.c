// 功能：功能未能确认；函数体调用了 FUN_414f5538、FUN_414f128c。
// 名称：getDate
// 地址：0x414f1828
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::getDate(int*, int*, int*) */

void __thiscall QDate::getDate(QDate *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = param_1;
  piVar3 = param_2;
  iVar1 = FUN_414f5538();
  if (iVar1 == 0) {
    if (param_1 != (int *)0x0) {
      *param_1 = 0;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
  }
  else {
    FUN_414f128c(*(undefined4 *)this,*(undefined4 *)(this + 4),param_1,param_2,param_3,piVar2,piVar3
                );
  }
  return;
}
