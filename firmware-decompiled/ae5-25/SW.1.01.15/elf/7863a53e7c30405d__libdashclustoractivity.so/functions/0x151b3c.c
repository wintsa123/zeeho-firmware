// 功能：移除未配对失败项：detach 后遍历绑定设备列表，与失败地址列表逐项比较，删除未配对成功的项并释放。
// 名称：RemoveUnPairedFailed
// 地址：0x151b3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::RemoveUnPairedFailed() */

void __thiscall BtPhone::RemoveUnPairedFailed(BtPhone *this)

{
  void *__s2;
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  QList<_BTAddr> *this_00;
  int iVar6;
  void *__s1;

  this_00 = (QList<_BTAddr> *)(this + 200);
  QList<_BTAddr>::detach(this_00);
  puVar4 = (undefined4 *)(*(int *)(this + 200) + 0x10 + *(int *)(*(int *)(this + 200) + 8) * 4);
  do {
    QList<_BTAddr>::detach(this_00);
    if (puVar4 == (undefined4 *)
                  (*(int *)(this + 200) + 0x10 + *(int *)(*(int *)(this + 200) + 0xc) * 4)) {
      return;
    }
    for (iVar6 = 0;
        iVar6 < *(int *)(*(int *)(this + 0xc4) + 0xc) - *(int *)(*(int *)(this + 0xc4) + 8);
        iVar6 = iVar6 + 1) {
      __s1 = (void *)*puVar4;
      __s2 = (void *)QList<_BtBondedDeviceInfo>::operator[]
                               ((QList<_BtBondedDeviceInfo> *)(this + 0xc4),iVar6);
      iVar1 = memcmp(__s1,__s2,6);
      if (iVar1 == 0) break;
    }
    if (iVar6 == *(int *)(*(int *)(this + 0xc4) + 0xc) - *(int *)(*(int *)(this + 0xc4) + 8)) {
      puVar2 = *(uint **)(this + 200);
      puVar5 = puVar4;
      if (1 < *puVar2) {
        uVar3 = puVar2[2];
        QList<_BTAddr>::detach(this_00);
        puVar5 = (undefined4 *)
                 ((int)puVar4 +
                 *(int *)(this + 200) + 0x10 +
                 (*(int *)(*(int *)(this + 200) + 8) * 4 - (int)(puVar2 + uVar3 + 4)));
      }
      if ((void *)*puVar5 != (void *)0x0) {
        operator_delete((void *)*puVar5,6);
      }
      QListData::erase((void **)this_00);
    }
    puVar4 = puVar4 + 1;
  } while( true );
}
