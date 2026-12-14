// 功能：实现 operator&：处理相关业务逻辑；调用 QRect::TEMPNAMEPLACEHOLDERVALUE、FUN_41506098，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator&
// 地址：0x4150577e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRect::TEMPNAMEPLACEHOLDERVALUE(QRect const&) const */

QRect * __thiscall QRect::operator&(QRect *this,QRect *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_r2;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar1 = FUN_41506098(param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_41506098(), iVar1 == 0)) {
    iVar1 = *(int *)param_1;
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = in_r2[2];
    iVar9 = *in_r2;
    iVar4 = iVar3;
    if (iVar3 - iVar1 < -1) {
      iVar4 = iVar1;
      iVar1 = iVar3;
    }
    iVar3 = iVar2;
    if (iVar2 - iVar9 < -1) {
      iVar3 = iVar9;
      iVar9 = iVar2;
    }
    if ((iVar1 <= iVar3) && (iVar9 <= iVar4)) {
      iVar2 = *(int *)(param_1 + 4);
      iVar5 = *(int *)(param_1 + 0xc);
      iVar8 = in_r2[1];
      iVar6 = iVar5;
      if (iVar5 - iVar2 < -1) {
        iVar6 = iVar2;
        iVar2 = iVar5;
      }
      iVar7 = in_r2[3];
      iVar5 = iVar7;
      if (iVar7 - iVar8 < -1) {
        iVar5 = iVar8;
        iVar8 = iVar7;
      }
      if ((iVar2 <= iVar5) && (iVar8 <= iVar6)) {
        if (iVar9 < iVar1) {
          *(int *)this = iVar1;
        }
        else {
          *(int *)this = iVar9;
        }
        if (iVar2 < iVar8) {
          *(int *)(this + 4) = iVar8;
        }
        else {
          *(int *)(this + 4) = iVar2;
        }
        if (iVar4 < iVar3) {
          *(int *)(this + 8) = iVar4;
        }
        else {
          *(int *)(this + 8) = iVar3;
        }
        if (iVar5 < iVar6) {
          *(int *)(this + 0xc) = iVar5;
          return this;
        }
        *(int *)(this + 0xc) = iVar6;
        return this;
      }
    }
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  return this;
}
