// 功能：VideoDecoder：读取 InputBuffer。
// 名称：getInputBuffer
// 地址：0x148dc
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::getInputBuffer(unsigned char**, int*) */

undefined4 __thiscall
video::VideoDecoder::getInputBuffer(VideoDecoder *this,uchar **param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = *(undefined4 **)(this + 8);
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = *param_2;
    if ((int)uVar1 < 1) {
      uVar1 = 0x300000;
    }
    puVar2 = (undefined4 *)hwmem_alloc(uVar1,0);
    *(undefined4 **)(this + 8) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return 6;
    }
  }
  iVar3 = puVar2[2];
  *param_1 = (uchar *)*puVar2;
  *param_2 = iVar3;
  return 0;
}
