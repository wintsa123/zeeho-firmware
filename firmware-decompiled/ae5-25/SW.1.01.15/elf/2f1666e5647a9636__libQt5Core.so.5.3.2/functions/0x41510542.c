// 功能：实现 replace：处理相关业务逻辑；调用 QString::replace、FUN_415125c0、FUN_4150cf8a、FUN_415125ee，返回处理结果。
// 名称：replace
// 地址：0x41510542
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(QLatin1String, QLatin1String, Qt::CaseSensitivity) */

undefined4
QString::replace(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 auStack_448 [8];
  undefined4 local_440;
  undefined1 auStack_238 [8];
  undefined4 local_230;

  uVar1 = param_2;
  FUN_415125c0(auStack_448,param_4);
  FUN_415125c0(auStack_238,param_2);
  FUN_4150cf8a(local_440,param_5,param_4);
  FUN_4150cf8a(local_230,param_3,param_2);
  uVar1 = replace(param_1,local_230,param_2,local_440,param_4,param_6,uVar1);
  FUN_415125ee(auStack_238);
  FUN_415125ee(auStack_448);
  return uVar1;
}
