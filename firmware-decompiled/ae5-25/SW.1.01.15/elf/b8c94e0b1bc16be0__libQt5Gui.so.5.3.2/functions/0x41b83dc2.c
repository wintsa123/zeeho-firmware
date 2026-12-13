// 功能：QRasterPaintEngine：绘制 Lines。
// 名称：drawLines
// 地址：0x41b83dc2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawLines(QLine const*, int) */

void __thiscall QRasterPaintEngine::drawLines(QRasterPaintEngine *this,QLine *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 local_8a4;
  undefined4 local_8a0;
  undefined4 local_89c;
  undefined4 local_898;
  undefined1 auStack_894 [80];
  undefined1 local_844;

  iVar2 = *(int *)(this + 0x10);
  iVar1 = FUN_41b7defe();
  FUN_41b861e2(this);
  if (*(int *)(iVar1 + 0x10c) != 0) {
    if ((int)((uint)*(byte *)(iVar1 + 0x22c) << 0x1e) < 0) {
      FUN_41b850f4(auStack_894,iVar1,iVar2 + 0x124,iVar2 + 0x134);
      iVar2 = 0;
      local_844 = (undefined1)((*(byte *)(iVar1 + 0x22c) & 0x3f) >> 5);
      while (iVar2 < param_2) {
        iVar2 = iVar2 + 1;
        local_8a4 = VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
        local_8a0 = VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
        local_89c = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
        local_898 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3)
        ;
        FUN_41b6525a(auStack_894,&local_8a4,&local_89c);
        param_1 = param_1 + 0x10;
      }
      FUN_41b8513a(auStack_894);
    }
    else {
      QPaintEngineEx::drawLines((QPaintEngineEx *)this,param_1,param_2);
    }
  }
  return;
}
