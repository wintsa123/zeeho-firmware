// 功能：实现 devices：处理相关业务逻辑；调用 QTouchDevice::devices、QMutex::lock、FUN_41aeee10、QListData::append、FUN_41aef102，操作全局量 DAT_41bfa99c，根据条件分支处理，包含循环遍历。
// 名称：devices
// 地址：0x41aef004
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchDevice::devices() */

QTouchDevice * __thiscall QTouchDevice::devices(QTouchDevice *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  QTouchDevice *pQVar7;
  undefined *local_1c;

  local_1c = &DAT_41bfa99c;
  pQVar7 = this;
  QMutex::lock();
  local_1c = (undefined *)((uint)local_1c | 1);
  piVar1 = (int *)FUN_41aeee10();
  *(undefined4 **)this = &QListData::shared_null;
  iVar3 = *(int *)(*piVar1 + 8);
  iVar5 = *(int *)(*piVar1 + 0xc);
  for (iVar4 = 0; iVar4 != iVar5 - iVar3; iVar4 = iVar4 + 1) {
    uVar6 = *(undefined4 *)(*piVar1 + (*(int *)(*piVar1 + 8) + iVar4) * 4 + 0x10);
    if (**(uint **)this < 2) {
      puVar2 = (undefined4 *)QListData::append();
      *puVar2 = uVar6;
    }
    else {
      puVar2 = (undefined4 *)FUN_41aef102(this,0x7fffffff,1,**(uint **)this,pQVar7);
      *puVar2 = uVar6;
    }
  }
  FUN_41aeedfc(&local_1c);
  return this;
}
