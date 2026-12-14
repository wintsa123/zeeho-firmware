// 功能：实现 mDNSPosixAddFDToEventLoop：设置、写入或发送数据；调用 InitLinkedList、malloc、AddToTail，操作全局量 DAT_0036d424、DAT_0036d41c，根据条件分支处理，包含循环遍历。
// 名称：mDNSPosixAddFDToEventLoop
// 地址：0x147f38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNSPosixAddFDToEventLoop(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (DAT_0036d424 == 0) {
    InitLinkedList(&DAT_0036d41c,0xc,0,&DAT_0036d38c,param_4);
  }
  if (0x3ff < param_1) {
    return 0xfffefff8;
  }
  if (param_2 == 0) {
    return 0xfffefffc;
  }
  piVar2 = malloc(0x10);
  if (piVar2 == (int *)0x0) {
    return 0xfffefffd;
  }
  piVar2[2] = param_1;
  *piVar2 = param_2;
  piVar2[1] = param_3;
  AddToTail(&DAT_0036d41c,piVar2);
  iVar4 = DAT_0036d41c;
  iVar3 = ((int)param_1 >> 5) * 4;
  bVar1 = false;
  DAT_0036d4a8 = 0;
  *(uint *)(&DAT_0036d428 + iVar3) = 1 << (param_1 & 0x1f) | *(uint *)(&DAT_0036d428 + iVar3);
  if (iVar4 != 0) {
    iVar3 = 0;
    do {
      piVar2 = (int *)(iVar4 + 8);
      iVar4 = *(int *)(iVar4 + 0xc);
      if (iVar3 < *piVar2) {
        bVar1 = true;
        iVar3 = *piVar2;
      }
    } while (iVar4 != 0);
    if (bVar1) {
      DAT_0036d4a8 = iVar3;
    }
  }
  return 0;
}
