// 功能：实现 translate：转换、编码或序列化数据；调用 QPainterPath::translate、detach、FUN_41b748bc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：translate
// 地址：0x41b90848
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::translate(float, float) */

void __thiscall QPainterPath::translate(QPainterPath *this,float param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;

  if ((*(int *)this != 0) &&
     (((param_1 != 0.0 || (param_2 != 0.0)) &&
      (iVar3 = *(int *)(*(int *)(*(int *)this + 4) + 4), 0 < iVar3)))) {
    detach(this);
    iVar2 = *(int *)this;
    FUN_41b748bc(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    pfVar1 = (float *)(iVar2 + *(int *)(iVar2 + 0xc));
    while( true ) {
      if (iVar3 == 0) break;
      *pfVar1 = *pfVar1 + param_1;
      pfVar1[1] = pfVar1[1] + param_2;
      pfVar1 = pfVar1 + 3;
      iVar3 = iVar3 + -1;
    }
  }
  return;
}
