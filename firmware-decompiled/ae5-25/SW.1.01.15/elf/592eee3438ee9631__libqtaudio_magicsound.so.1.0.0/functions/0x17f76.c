// 功能：功能未能确认；可见对 QListData::detach、QtPrivate::RefCount::deref 的调用。
// 名称：first
// 地址：0x17f76
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QByteArray>::first() */

int QList<QByteArray>::first(void)

{
  int *in_r0;
  RefCount *this;
  int iVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)*in_r0;
  if (1 < *puVar2) {
    uVar3 = puVar2[2];
    this = (RefCount *)QListData::detach((int)in_r0);
    iVar1 = *in_r0;
    FUN_00017cf0(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 puVar2 + uVar3 + 4);
    iVar1 = QtPrivate::RefCount::deref(this);
    if (iVar1 == 0) {
      FUN_00017d36(this);
    }
  }
  return *in_r0 + 0x10 + *(int *)(*in_r0 + 8) * 4;
}
