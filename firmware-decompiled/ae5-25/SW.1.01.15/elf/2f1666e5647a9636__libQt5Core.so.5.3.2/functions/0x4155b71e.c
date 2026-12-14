// 功能：实现 value：处理相关业务逻辑；调用 QProcessEnvironment::value、FUN_414d5462、FUN_414de02c、FUN_4155ce50、FUN_4155cf08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：value
// 地址：0x4155b71e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::value(QString const&, QString const&) const */

QString * QProcessEnvironment::value(QString *param_1,QString *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r2;
  undefined4 *in_r3;
  QString *pQStack_2c;
  undefined1 auStack_28 [8];

  pQStack_2c = param_2;
  if (*(int *)param_2 == 0) {
    *(undefined4 *)param_1 = *in_r3;
    FUN_414d5462();
  }
  else {
    FUN_414de02c(&pQStack_2c,*(int *)param_2 + 0xc,in_r2,in_r3,param_1);
    iVar2 = *(int *)param_2;
    FUN_4155ce50(auStack_28);
    piVar1 = (int *)FUN_4155cf08(iVar2 + 4,auStack_28,0);
    iVar2 = *piVar1;
    FUN_414d7bbc(auStack_28);
    if (*(int *)(*(int *)param_2 + 4) == iVar2) {
      *(undefined4 *)param_1 = *in_r3;
      FUN_414d5462();
    }
    else {
      FUN_4155ca0e(param_1,iVar2 + 0x10);
    }
    FUN_4155aa9c(&pQStack_2c);
  }
  return param_1;
}
