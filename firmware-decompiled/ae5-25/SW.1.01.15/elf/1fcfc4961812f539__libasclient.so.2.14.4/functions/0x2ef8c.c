// 功能：功能未能确认；可见对 shmdt、audioPrint 的调用。
// 名称：shrUnShare
// 地址：0x2ef8c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* shrUnShare(void*) */

undefined4 shrUnShare(void *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = shmdt(param_1);
  if (iVar1 == -1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrUnShare",0x47,
               "unShare for 0x%08x Failed\n",param_1);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
