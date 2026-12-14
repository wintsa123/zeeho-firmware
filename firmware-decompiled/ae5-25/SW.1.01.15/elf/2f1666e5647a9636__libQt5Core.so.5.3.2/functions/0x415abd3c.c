// 功能：实现 disconnectOne：清理、释放相关资源或注销对象；调用 QMetaObject::disconnectOne、FUN_415aa0bc、FUN_415ab5d4，返回处理结果。
// 名称：disconnectOne
// 地址：0x415abd3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::disconnectOne(QObject const*, int, QObject const*, int) */

void QMetaObject::disconnectOne(QObject *param_1,int param_2,QObject *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 local_1c [2];

  local_1c[0] = (*(code *)**(undefined4 **)param_1)();
  uVar1 = FUN_415aa0bc(local_1c,param_2);
  FUN_415ab5d4(param_1,uVar1,local_1c[0],param_3,param_4,0,1);
  return;
}
