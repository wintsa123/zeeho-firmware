// 功能：VideoIn：设置 ReverseFrontMirror。
// 名称：setReverseFrontMirror
// 地址：0x1c688
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::setReverseFrontMirror(bool) */

undefined4 __thiscall videoin::VideoIn::setReverseFrontMirror(VideoIn *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_1c [2];
  int local_18;
  undefined4 local_10;
  uint uStack_c;

  uStack_c = (uint)param_1;
  local_1c[0] = 0x2003;
  local_18 = 0;
  local_10 = 2;
  iVar1 = IPC_FunctionCall(0xf,local_1c);
  uVar2 = 0;
  if (iVar1 != 0 || local_18 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n",
                        "setReverseFrontMirror",0x3a8,iVar1,local_18);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
