// 功能：功能未能确认；可见对 AudioNormalFree、audioPrint 的调用。
// 名称：rcfree
// 地址：0x2d064
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::rcfree(void*, void*) */

undefined4 __thiscall RemoteCall::rcfree(RemoteCall *this,void *param_1,void *param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  if (param_1 == (void *)0x0 || param_2 == (void *)0x0) {
    uVar1 = 0xfffff450;
  }
  else if ((*(void **)(this + 0x10) == (void *)((int)param_1 + -0x38)) &&
          (pvVar2 = *(void **)(this + 0x14), pvVar2 == param_2)) {
    AudioNormalFree(*(void **)(this + 0x10));
    AudioNormalFree(pvVar2);
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    uVar1 = 0;
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/RemoteCall.cpp","rcfree",0x1f7,"bad addr\n");
    uVar1 = 0xfffff450;
  }
  return uVar1;
}
