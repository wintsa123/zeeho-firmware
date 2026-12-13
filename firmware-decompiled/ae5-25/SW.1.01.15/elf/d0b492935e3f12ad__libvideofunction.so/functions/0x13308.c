// 功能：VideoRender：设置 Saturation。
// 名称：setSaturation
// 地址：0x13308
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::setSaturation(unsigned char) */

void __thiscall video::VideoRender::setSaturation(VideoRender *this,uchar param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint in_fpscr;
  double dVar4;
  double local_20;
  double local_18;

  uVar1 = *(ushort *)(this + 10);
  this[0xc] = (VideoRender)param_1;
  dVar4 = (double)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
  sincos((dVar4 * 3.14159265) / 180.0,&local_18,&local_20);
  dVar4 = (double)VectorSignedToFloat((uint)param_1,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = (undefined2)(longlong)(local_18 * 512.0 * (dVar4 / 100.0));
  *(undefined2 *)(this + 0xe) = uVar2;
  uVar3 = (undefined2)(longlong)(local_20 * 512.0 * (dVar4 / 100.0));
  *(undefined2 *)(this + 0x10) = uVar3;
  PE_VPP_AjustChroma(*(undefined4 *)(this + 4),(uint)uVar1,uVar2,uVar3,(uint)param_1);
  return;
}
