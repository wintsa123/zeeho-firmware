// 功能：构造 VideoRender 对象。
// 名称：VideoRender
// 地址：0x136bc
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::VideoRender(video::VppID_e, video::MemMode_e) */

VideoRender * __thiscall
video::VideoRender::VideoRender(VideoRender *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;
  VideoRender *pVVar3;

  puVar2 = &DAT_00015858;
  *(undefined ***)this = &PTR_getVersion_00026e1c;
  *(VideoRender **)(this + 0x18) = this + 0x14;
  *(VideoRender **)(this + 0x14) = this + 0x14;
  *(undefined4 *)(this + 0x1c) = 0;
  pVVar3 = this;
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoRender.cpp","VideoRender",0x24,"%s 0x%x\n",
           &DAT_00015858,this);
  this[0x20] = (VideoRender)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined2 *)(this + 0xe) = 0;
  this[0xc] = (VideoRender)0x64;
  *(undefined4 *)(this + 8) = 0xc7f;
  *(undefined2 *)(this + 0x10) = 0x200;
  iVar1 = PE_VPP_Open(param_2,param_3,this + 4);
  if ((iVar1 == 0) && (*(int *)(this + 4) != 0)) {
    PE_VPP_AjustLuma(*(int *)(this + 4),this[8],this[9]);
    PE_VPP_AjustChroma(*(undefined4 *)(this + 4),*(undefined2 *)(this + 10),
                       *(undefined2 *)(this + 0xe),*(undefined2 *)(this + 0x10),this[0xc]);
    this[0x20] = (VideoRender)0x1;
    return this;
  }
  LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoRender.cpp","VideoRender",0x33,
           "vpp open fail.\n",puVar2,pVVar3);
  return this;
}
