// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：mq_unlink
// 地址：0x422032b8
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int mq_unlink(char *__name)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (*__name != '/') {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x16;
    return -1;
  }
  uVar1 = FUN_42203790(__name + 1);
  if (0xfffff000 < uVar1) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (uVar1 == 0xffffffff) {
      iVar2 = 0xd;
    }
    else {
      iVar2 = -uVar1;
    }
    uVar1 = 0xffffffff;
    *piVar3 = iVar2;
  }
  return uVar1;
}
