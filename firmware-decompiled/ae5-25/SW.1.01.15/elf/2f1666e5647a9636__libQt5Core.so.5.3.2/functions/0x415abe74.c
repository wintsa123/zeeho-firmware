// 功能：实现 disconnect：清理、释放相关资源或注销对象；调用 QObjectPrivate::disconnect、FUN_415aa0bc、FUN_415ab5d4，返回处理结果。
// 名称：disconnect
// 地址：0x415abe74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::disconnect(QObject const*, int, void**) */

void QObjectPrivate::disconnect(QObject *param_1,int param_2,void **param_3)

{
  undefined4 uVar1;
  undefined4 local_14;

  local_14 = (*(code *)**(undefined4 **)param_1)();
  uVar1 = FUN_415aa0bc(&local_14,param_2);
  FUN_415ab5d4(param_1,uVar1,local_14,param_1,0xffffffff,param_3,0);
  return;
}
