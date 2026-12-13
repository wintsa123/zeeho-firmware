// 功能：功能未能确认；可见对 QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier 的调用。
// 名称：FUN_0003dcc8
// 地址：0x3dcc8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003dcc8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = FUN_0003c540();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_0005914c & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0005914c), iVar2 != 0)) {
    DAT_00059150 = FUN_0003c8c8 + 1;
    __cxa_guard_release(&DAT_0005914c);
    __aeabi_atexit(&DAT_00059150,&LAB_0003de30_1,&DAT_00058fcc,&LAB_0003de30_1,iVar3,&LAB_0003de30_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_00059150,param_1,iVar1);
  return;
}
