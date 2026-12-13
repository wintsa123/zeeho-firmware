// 功能：功能未能确认；可见对 replace 的调用。
// 名称：replace
// 地址：0x4151068e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(QChar, QLatin1String, Qt::CaseSensitivity) */

undefined4
QString::replace(QString *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  undefined2 local_22c [2];
  undefined1 auStack_228 [8];
  undefined4 local_220;

  local_22c[0] = param_2;
  FUN_415125c0(auStack_228,param_3);
  FUN_4150cf8a(local_220,param_4,param_3);
  uVar1 = replace(param_1,local_22c,1,local_220,param_3,param_5);
  FUN_415125ee(auStack_228);
  return uVar1;
}
