// 功能：实现 forceTurnOffFront：处理相关业务逻辑；调用 videoin::VideoIn::forceTurnOffFront、IPC_FunctionCall、__android_log_print，使用字符串 "VideoInImpl"，根据条件分支处理，返回处理结果。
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
