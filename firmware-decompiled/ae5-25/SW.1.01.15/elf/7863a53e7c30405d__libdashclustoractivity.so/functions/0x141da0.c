// 功能：单位设置参数写入：把指定单位字段（温度/距离等）组装到 IPC setItem1 后写回。
// 名称：VHAL_Unitset
// 地址：0x141da0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* UnitSet::VHAL_Unitset(QString, int) */

void __thiscall UnitSet::VHAL_Unitset(undefined4 param_1,QString *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 uStack_1c;

  iVar1 = IpcModule::getInstance();
  if (iVar1 == 0) {
    return;
  }
  IpcModule::get_ipc_setItem1();
  iVar2 = QString::operator==(param_2,&DAT_0019f9c5);
  if (iVar2 == 0) {
    iVar2 = QString::operator==(param_2,&DAT_0019f9d2);
    if (iVar2 == 0) {
      iVar2 = QString::operator==(param_2,&DAT_0019f9df);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      local_20 = param_3;
    }
  }
  else {
    local_24 = CONCAT13(param_3,(undefined3)local_24);
  }
  IpcModule::ipc_set_setItem1(iVar1,local_24,local_20,uStack_1c);
  return;
}
