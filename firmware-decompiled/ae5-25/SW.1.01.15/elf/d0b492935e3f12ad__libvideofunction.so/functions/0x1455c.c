// 功能：ZepRender：读取 FrameShareBuffer。
// 名称：getFrameShareBuffer
// 地址：0x1455c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::getFrameShareBuffer(unsigned char**, int*, int) */

undefined4 __thiscall
ZepRender::getFrameShareBuffer(ZepRender *this,uchar **param_1,int *param_2,int param_3)

{
  uchar *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint param1;

  param1 = *(uint *)(this + 0x28);
  if (param1 == 0 || (param_1 == (uchar **)0x0 || param_2 == (int *)0x0)) {
    printf("bad param es_handle=0x%x, size=%d, addr=0x%x\n",param1,(int)param_2,(uint)param_1);
    return 1;
  }
  puVar2 = *(undefined4 **)(param1 + 0x15c);
  if (param_3 == 0) {
    puVar1 = (uchar *)*puVar2;
  }
  else {
    puVar1 = (uchar *)puVar2[1];
  }
  iVar3 = puVar2[2];
  *param_1 = puVar1;
  *param_2 = iVar3 + -5;
  return 0;
}
