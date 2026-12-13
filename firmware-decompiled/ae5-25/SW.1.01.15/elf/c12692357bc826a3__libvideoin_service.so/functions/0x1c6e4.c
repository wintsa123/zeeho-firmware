// 功能：VideoIn：设置 FrontTime。
// 名称：setFrontTime
// 地址：0x1c6e4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::setFrontTime(unsigned int) */

undefined4 __thiscall videoin::VideoIn::setFrontTime(VideoIn *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_18 [2];
  int local_14;
  uint local_c;

  local_18[0] = 0x4004;
  local_14 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0xf,local_18);
  uVar2 = 0;
  if (iVar1 != 0 || local_14 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","setFrontTime",0x3bb,
                        iVar1,local_14);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
