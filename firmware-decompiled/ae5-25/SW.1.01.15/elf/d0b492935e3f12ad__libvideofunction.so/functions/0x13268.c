// 功能：VideoRender：设置 Hue。
// 名称：setHue
// 地址：0x13268
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::setHue(unsigned short) */

void __thiscall video::VideoRender::setHue(VideoRender *this,ushort param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint in_fpscr;
  double dVar3;
  double local_20;
  double local_18;

  *(ushort *)(this + 10) = param_1;
  dVar3 = (double)VectorSignedToFloat((uint)param_1,(byte)(in_fpscr >> 0x16) & 3);
  sincos((dVar3 * 3.14159265) / 180.0,&local_18,&local_20);
  dVar3 = (double)VectorSignedToFloat((uint)(byte)this[0xc],(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = (undefined2)(longlong)(local_18 * 512.0 * (dVar3 / 100.0));
  *(undefined2 *)(this + 0xe) = uVar1;
  uVar2 = (undefined2)(longlong)(local_20 * 512.0 * (dVar3 / 100.0));
  *(undefined2 *)(this + 0x10) = uVar2;
  PE_VPP_AjustChroma(*(undefined4 *)(this + 4),(uint)param_1,uVar1,uVar2,(uint)(byte)this[0xc]);
  return;
}
