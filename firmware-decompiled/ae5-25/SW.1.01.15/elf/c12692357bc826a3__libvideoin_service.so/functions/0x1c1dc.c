// 功能：VideoIn：设置 Mirror。
// 名称：setMirror
// 地址：0x1c1dc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::setMirror(bool, videoin::SPVideoDisplaySource_e) */

undefined4 __thiscall
videoin::VideoIn::setMirror(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_1c [2];
  int local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_1c[0] = 0x2003;
  local_18 = 0;
  local_10 = 0;
  uStack_14 = param_3;
  uStack_c = param_2;
  iVar1 = IPC_FunctionCall(0xf,local_1c);
  uVar2 = 0;
  if (iVar1 != 0 || local_18 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","setMirror",0x1f6,
                        iVar1,local_18);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
