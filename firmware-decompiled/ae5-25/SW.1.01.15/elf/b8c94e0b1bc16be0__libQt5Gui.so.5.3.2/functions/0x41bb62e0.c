// 功能：构造 QMatrix4x4 对象。
// 名称：QMatrix4x4
// 地址：0x41bb62e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::QMatrix4x4(float const*, int, int) */

void __thiscall QMatrix4x4::QMatrix4x4(QMatrix4x4 *this,float *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  QMatrix4x4 *pQVar3;
  int iVar4;

  iVar4 = 0;
  iVar1 = 0;
  do {
    pQVar3 = this + iVar1 * 0x10;
    iVar2 = 0;
    do {
      if ((iVar1 < param_2) && (iVar2 < param_3)) {
        *(float *)pQVar3 = param_1[iVar4 + iVar2];
      }
      else if (iVar1 == iVar2) {
        *(undefined4 *)pQVar3 = 0x3f800000;
      }
      else {
        *(undefined4 *)pQVar3 = 0;
      }
      iVar2 = iVar2 + 1;
      pQVar3 = pQVar3 + 4;
    } while (iVar2 != 4);
    iVar1 = iVar1 + 1;
    iVar4 = iVar4 + param_3;
  } while (iVar1 != 4);
  *(undefined4 *)(this + 0x40) = 0x1f;
  return;
}
