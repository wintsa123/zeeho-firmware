// 功能：VideoIn：设置 ReverseChannel。
// 名称：setReverseChannel
// 地址：0x1c994
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::setReverseChannel(videoin::SPVideoChannel_e, bool) */

undefined4 __thiscall
videoin::VideoIn::setReverseChannel(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_20 [2];
  int local_1c;
  undefined4 local_14;
  int local_c;

  if ((param_3 == 0) && (DAT_00031218 == '\0')) {
    __android_log_print(6,"VideoInImpl","[%s %d] Ineffective operation with no record in Rev-Off.\n"
                        ,"setReverseChannel",0x3db);
    uVar1 = 0xfffffffd;
  }
  else {
    local_20[0] = 0x4006;
    local_1c = 0;
    local_14 = param_2;
    local_c = param_3;
    iVar2 = IPC_FunctionCall(0xf,local_20,0x18);
    uVar1 = 0;
    if (iVar2 != 0 || local_1c != 0) {
      __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","setReverseChannel",
                          999,iVar2,local_1c);
      uVar1 = 0xfffffffb;
    }
  }
  return uVar1;
}
