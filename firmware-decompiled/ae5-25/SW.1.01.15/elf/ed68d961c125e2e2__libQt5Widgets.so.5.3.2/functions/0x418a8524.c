// 功能：QPolygon：设置 Point。
// 名称：setPoint
// 地址：0x418a8524
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::setPoint(int, int, int) */

void __thiscall QPolygon::setPoint(QPolygon *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = *(uint **)this;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      uVar1 = QArrayData::allocate(8,4,0,2);
      *(undefined4 *)this = uVar1;
    }
    else {
      FUN_418a841c(this,puVar2[1],puVar2[2] & 0x7fffffff,0,param_3);
    }
  }
  iVar4 = *(int *)this;
  iVar3 = *(int *)(iVar4 + 0xc) + param_1 * 8;
  *(int *)(iVar4 + iVar3) = param_2;
  *(int *)(iVar4 + iVar3 + 4) = param_3;
  return;
}
