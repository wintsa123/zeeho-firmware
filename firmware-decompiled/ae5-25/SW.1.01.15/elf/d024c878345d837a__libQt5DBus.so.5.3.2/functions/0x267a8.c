// 功能：功能未能确认；可见对 QString::split 的调用。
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
