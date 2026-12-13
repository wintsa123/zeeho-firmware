// 功能：VideoIn：销毁 Callback。
// 名称：destroyCallback
// 地址：0x1c828
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::destroyCallback(int) */

undefined4 videoin::VideoIn::destroyCallback(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = CallbackManager::removeClient(*(int *)(param_1 + 0x10));
  uVar2 = 0;
  if (iVar1 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Error when adding a client: %d\n","destroyCallback"
                        ,0x13a,iVar1);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
