// 功能：功能未能确认；可见对 strlen、QTextCodec::codecForLocale 的调用。
// 名称：fromLocal8Bit_helper
// 地址：0x4150e20c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::fromLocal8Bit_helper(char const*, int) */

QString * __thiscall QString::fromLocal8Bit_helper(QString *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_1 == (char *)0x0) {
    *(undefined1 **)this = QArrayData::shared_null;
    return this;
  }
  if (param_2 == 0) {
LAB_4150e230:
    uVar1 = FUN_415125b4(0);
    *(undefined4 *)this = uVar1;
  }
  else {
    if (*param_1 == '\0') {
      if (param_2 < 0) goto LAB_4150e230;
    }
    else if (param_2 < 0) {
      param_2 = strlen(param_1);
    }
    piVar2 = (int *)QTextCodec::codecForLocale();
    if (piVar2 == (int *)0x0) {
      FUN_414dabfa(this,param_1,param_2);
    }
    else {
      (**(code **)(*piVar2 + 0xc))(this,piVar2,param_1,param_2,0);
    }
  }
  return this;
}
