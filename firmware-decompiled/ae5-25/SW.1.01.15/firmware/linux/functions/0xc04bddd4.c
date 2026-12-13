// 功能：功能未能确认；可见对 lookup_ioctx、__init_waitqueue_head 的调用。
// 名称：sys_io_destroy
// 地址：0xc04bddd4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_io_destroy(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  int *piVar4;
  int iVar5;
  char in_OV;
  byte in_Q;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;

  piVar2 = (int *)lookup_ioctx();
  if (piVar2 == (int *)0x0) {
    return -0x16;
  }
  uStack_20 = 0;
  __init_waitqueue_head(auStack_1c,"&x->wait",0xc084499c);
  uStack_14 = 1;
  uVar6 = kill_ioctx(*(undefined4 *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x178),piVar2
                    );
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  piVar4 = (int *)piVar2[1];
  if (((uint)piVar4 & 3) == 0) {
    iVar3 = (uint)(byte)((((uint)piVar4 & 4) != 0) << 2 | 8U | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    *piVar4 = *piVar4 + -1;
  }
  else {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
      iVar3 = extraout_r1;
    }
  }
  if ((int)uVar6 == 0) {
    wait_for_completion(&uStack_20,iVar3);
    return 0;
  }
  return (int)uVar6;
}
