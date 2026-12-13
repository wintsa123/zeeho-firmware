// 功能：功能未能确认；可见对 QString::compare 的调用。
// 名称：FUN_00015db8
// 地址：0x15db8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015db8(int param_1,int *param_2)

{
  int iVar1;
  bool bVar2;

  if (*(int *)(*param_2 + 4) == 0) {
    bVar2 = true;
  }
  else {
    iVar1 = QString::compare(param_2,0xb,"audio/x-wav",1);
    bVar2 = iVar1 == 0;
  }
  *(bool *)(param_1 + 0x3c) = bVar2;
  return;
}
