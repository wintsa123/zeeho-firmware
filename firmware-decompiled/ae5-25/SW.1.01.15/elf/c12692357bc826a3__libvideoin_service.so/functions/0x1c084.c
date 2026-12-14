// 功能：实现 streamOff：处理相关业务逻辑；调用 videoin::VideoIn::streamOff、IPC_FunctionCall、__android_log_print，使用字符串 "[%s:%d] Video streaming on VPP is already tur…"，并访问全局量 LAB_0001c0d4，根据条件分支处理。
// 名称：streamOff
// 地址：0x1c084
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::streamOff(videoin::SPVideoDisplaySource_e) */

undefined4 __thiscall videoin::VideoIn::streamOff(VideoIn *this,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined2 local_1c [2];
  int local_18;
  int iStack_14;

  if (param_2 == 0) {
    if (this[0x1c] != (VideoIn)0x0) goto LAB_0001c0d4;
    uVar3 = 0x193;
    pcVar2 = "[%s:%d] Video streaming on VPP is already turned off.\n";
  }
  else {
    if (param_2 != 1) {
      return 0xfffffffe;
    }
    if (this[0x1d] != (VideoIn)0x0) {
LAB_0001c0d4:
      local_1c[0] = 0x2001;
      local_18 = 0;
      iStack_14 = param_2;
      iVar1 = IPC_FunctionCall(0xf,local_1c,0xc);
      if (iVar1 != 0 || local_18 != 0) {
        __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","streamOff",0x1ae,
                            iVar1,local_18);
        return 0xfffffffb;
      }
      if (param_2 == 0) {
        this[0x1c] = (VideoIn)0x0;
        return 0;
      }
      this[0x1d] = (VideoIn)0x0;
      return 0;
    }
    uVar3 = 0x19a;
    pcVar2 = "[%s:%d] Video streaming on OSD is already turned off.\n";
  }
  __android_log_print(5,"VideoInImpl",pcVar2,"streamOff",uVar3);
  return 0xfffffffd;
}
