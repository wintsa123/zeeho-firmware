// 功能：实现 replace：处理相关业务逻辑；调用 QString::replace、FUN_415125c0、FUN_4150cf8a、FUN_415125ee，返回处理结果。
// 名称：replace
// 地址：0x415105ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(QLatin1String, QString const&, Qt::CaseSensitivity) */

undefined4
QString::replace(QString *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_228 [8];
  undefined4 local_220;

  uVar1 = param_2;
  FUN_415125c0(auStack_228);
  FUN_4150cf8a(local_220,param_3,param_2);
  iVar2 = *param_4;
  uVar1 = replace(param_1,local_220,param_2,iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4)
                  ,param_5,uVar1);
  FUN_415125ee(auStack_228);
  return uVar1;
}
