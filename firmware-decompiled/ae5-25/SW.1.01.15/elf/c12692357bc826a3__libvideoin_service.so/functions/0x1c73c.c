// 功能：功能未能确认；可见对 IPC_FunctionCall、__android_log_print 的调用。
// 名称：forceTurnOffFront
// 地址：0x1c73c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::forceTurnOffFront() */

undefined4 videoin::VideoIn::forceTurnOffFront(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_14 [2];
  int local_10;

  local_14[0] = 0x4005;
  local_10 = 0;
  iVar1 = IPC_FunctionCall(0xf,local_14,0xc);
  uVar2 = 0;
  if (iVar1 != 0 || local_10 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","forceTurnOffFront",
                        0x3cd,iVar1,local_10);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
