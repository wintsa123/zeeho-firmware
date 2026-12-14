// 功能：实现 scaled：处理相关业务逻辑；调用 QSize::scaled、__aeabi_ldivmod、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scaled
// 地址：0x4150bdba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSize::scaled(QSize const&, Qt::AspectRatioMode) const */

uint * QSize::scaled(uint *param_1,int *param_2,uint *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;

  if (((param_4 == 0) || (iVar2 = *param_2, iVar2 == 0)) || (iVar7 = param_2[1], iVar7 == 0)) {
    uVar3 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar3;
  }
  else {
    uVar8 = param_3[1];
    lVar1 = (longlong)(int)uVar8 * (longlong)iVar2;
    uVar10 = __aeabi_ldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar7,iVar7 >> 0x1f);
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    uVar3 = (uint)uVar10;
    uVar6 = *param_3;
    iVar5 = (int)uVar6 >> 0x1f;
    if (param_4 == 1) {
      bVar9 = SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar6 < uVar3));
      iVar5 = (iVar5 - iVar4) - (uint)(uVar6 < uVar3);
    }
    else {
      bVar9 = SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar3 < uVar6));
      iVar5 = (iVar4 - iVar5) - (uint)(uVar3 < uVar6);
    }
    if (iVar5 < 0 == bVar9) {
      *param_1 = uVar3;
      param_1[1] = uVar8;
    }
    else {
      *param_1 = uVar6;
      uVar3 = __aeabi_ldivmod((int)((longlong)iVar7 * (longlong)(int)uVar6),
                              (int)((ulonglong)((longlong)iVar7 * (longlong)(int)uVar6) >> 0x20),
                              iVar2,iVar2 >> 0x1f);
      param_1[1] = uVar3;
    }
  }
  return param_1;
}
