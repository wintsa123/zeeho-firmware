// 功能：QFontEngineFT：读取 PointInOutline。
// 名称：getPointInOutline
// 地址：0x1bed8
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::getPointInOutline(unsigned int, int, unsigned int, QFixed*, QFixed*, unsigned
   int*) */

undefined4 __thiscall
QFontEngineFT::getPointInOutline
          (QFontEngineFT *this,uint param_1,int param_2,uint param_3,QFixed *param_4,QFixed *param_5
          ,uint *param_6)

{
  undefined4 uVar1;
  undefined1 local_1d;
  undefined4 local_1c [2];

  lockFace(this,0);
  local_1d = 1;
  local_1c[0] = 1;
  uVar1 = loadFlags(this,0,2,param_2,&local_1d,local_1c);
  uVar1 = FUN_0001b4ca(*(undefined4 *)(this + 0x88),param_1,uVar1,param_3,param_4,param_5,param_6);
  unlockFace(this);
  return uVar1;
}
