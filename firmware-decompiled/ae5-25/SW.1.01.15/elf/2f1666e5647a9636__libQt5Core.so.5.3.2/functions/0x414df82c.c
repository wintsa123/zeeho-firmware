// 功能：实现 exit：处理相关业务逻辑；调用 QThread::exit、FUN_414de02c、QEventLoop::exit、FUN_414df644，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：exit
// 地址：0x414df82c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::exit(int) */

void QThread::exit(int param_1)

{
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [8];

  iVar2 = *(int *)(param_1 + 4);
  iVar3 = 0;
  FUN_414de02c(auStack_1c,iVar2 + 0x40,in_r2,in_r3,param_1);
  *(int *)(iVar2 + 0x50) = in_r1;
  *(undefined1 *)(iVar2 + 0x4c) = 1;
  *(undefined1 *)(*(int *)(iVar2 + 100) + 0x3c) = 1;
  while( true ) {
    iVar1 = *(int *)(*(int *)(iVar2 + 100) + 8);
    if (*(int *)(iVar1 + 4) <= iVar3) break;
    QEventLoop::exit(*(QEventLoop **)(iVar1 + iVar3 * 4 + *(int *)(iVar1 + 0xc)),in_r1);
    iVar3 = iVar3 + 1;
  }
  FUN_414df644(auStack_1c);
  return;
}
