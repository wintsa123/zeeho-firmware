// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002421c、QString::split、FUN_0002af6e、FUN_00022f88、FUN_000266d0，操作全局量 DAT_00043b11，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000267a8
// 地址：0x267a8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000267a8(int param_1,QString *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_2c = &QListData::shared_null;
  FUN_0002421c(&local_28,&DAT_00043b11);
  iVar1 = QString::operator==(param_2,local_28,uStack_24);
  if (iVar1 == 0) {
    QString::split(&local_28,param_2,0x2f,0,1);
    FUN_0002af6e(&local_2c,&local_28);
    FUN_00022f88(&local_28);
  }
  FUN_000266d0(&local_2c,iVar1 == 0,param_3,param_1 + 100);
  FUN_00022f88(&local_2c);
  return;
}
