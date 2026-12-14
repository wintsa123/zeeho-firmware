// 功能：实现 msecsTo：处理相关业务逻辑；调用 QDateTime::msecsTo、isValid，根据条件分支处理，返回处理结果。
// 名称：msecsTo
// 地址：0x414f3626
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::msecsTo(QDateTime const&) const */

undefined8 __thiscall QDateTime::msecsTo(QDateTime *this,QDateTime *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar1 = isValid(this);
  if ((iVar1 == 0) || (iVar1 = isValid(param_1), iVar1 == 0)) {
    iVar1 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)param_1;
    iVar6 = *(int *)this;
    uVar4 = *(int *)(iVar3 + 0x14) * 1000;
    uVar2 = *(uint *)(iVar3 + 8) + *(int *)(iVar3 + 0x14) * -1000;
    uVar5 = *(int *)(iVar6 + 0x14) * 1000;
    uVar7 = *(uint *)(iVar6 + 8) + *(int *)(iVar6 + 0x14) * -1000;
    iVar1 = uVar2 - uVar7;
    iVar3 = (((*(int *)(iVar3 + 0xc) - ((int)uVar4 >> 0x1f)) - (uint)(*(uint *)(iVar3 + 8) < uVar4))
            - ((*(int *)(iVar6 + 0xc) - ((int)uVar5 >> 0x1f)) - (uint)(*(uint *)(iVar6 + 8) < uVar5)
              )) - (uint)(uVar2 < uVar7);
  }
  return CONCAT44(iVar3,iVar1);
}
