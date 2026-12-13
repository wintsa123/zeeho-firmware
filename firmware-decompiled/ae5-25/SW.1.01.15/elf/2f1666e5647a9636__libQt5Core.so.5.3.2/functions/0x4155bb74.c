// 功能：QProcess：写入 数据。
// 名称：writeData
// 地址：0x4155bb74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::writeData(char const*, long long) */

longlong QProcess::writeData(char *param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  void *__dest;
  undefined1 *in_r1;
  size_t __n;
  int iVar3;
  int iVar4;

  __n = (size_t)param_2;
  iVar4 = *(int *)(param_1 + 4);
  iVar3 = (uint)*(byte *)(iVar4 + 0xd4) << 0x1d;
  if (iVar3 < 0) {
    param_2 = 0;
  }
  else {
    if (param_2 == 1) {
      uVar1 = *in_r1;
      puVar2 = (undefined1 *)FUN_41556758(iVar4 + 0xb4,1,1,iVar3,0);
      *puVar2 = uVar1;
    }
    else {
      __dest = (void *)FUN_41556758(iVar4 + 0xb4,__n,__n,iVar3,(int)((ulonglong)param_2 >> 0x20));
      memcpy(__dest,in_r1,__n);
    }
    if (*(QSocketNotifier **)(iVar4 + 0xb0) != (QSocketNotifier *)0x0) {
      QSocketNotifier::setEnabled(*(QSocketNotifier **)(iVar4 + 0xb0),true);
    }
  }
  return param_2;
}
