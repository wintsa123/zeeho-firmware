// 功能：LockSet::VHAL_Lockset：IpcModule 存在时读取 setItem4 报文，按名称分发：DAT_0018db24 直接用传入值、DAT_0019f41c 从报文局部字节 local_28 取值、DAT_0019f429 使用传入值，写入 setItem4 对应字节字段后 ipc_set_setItem4 下发；未匹配返回。
// 名称：VHAL_Lockset
// 地址：0x13dc64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LockSet::VHAL_Lockset(QString, int) */

void __thiscall LockSet::VHAL_Lockset(undefined4 param_1,QString *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_2c;
  undefined1 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem4();
    iVar2 = QString::operator==(param_2,&DAT_0018db24);
    if (iVar2 == 0) {
      iVar2 = QString::operator==(param_2,&DAT_0019f41c);
      param_3 = local_28;
      if ((iVar2 == 0) && (iVar2 = QString::operator==(param_2,&DAT_0019f429), iVar2 == 0)) {
        return;
      }
    }
    IpcModule::ipc_set_setItem4(iVar1,local_2c,param_3,uStack_24,uStack_20,uStack_1c);
  }
  return;
}
