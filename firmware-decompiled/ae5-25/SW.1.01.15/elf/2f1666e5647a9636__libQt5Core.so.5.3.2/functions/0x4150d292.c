// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QString::lastIndexOf、FUN_4150c7a4、FUN_414fc2bc、FUN_4150c8c6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lastIndexOf
// 地址：0x4150d292
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::lastIndexOf(QStringRef const&, int, Qt::CaseSensitivity) const */

uint __thiscall
QString::lastIndexOf(QString *this,undefined4 *param_1,uint param_2,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_1[2];
  if (iVar6 == 1) {
    uVar1 = FUN_4150c7a4(*(undefined4 *)*param_1,param_1[1],param_2,(undefined4 *)*param_1,this,
                         param_1,param_2);
    uVar2 = lastIndexOf(this,uVar1);
    return uVar2;
  }
  iVar5 = *(int *)this;
  uVar2 = *(uint *)(iVar5 + 4);
  if ((int)param_2 < 0) {
    param_2 = param_2 + uVar2;
  }
  uVar4 = uVar2 - iVar6;
  if ((param_2 != uVar2) || (iVar6 != 0)) {
    if ((param_2 < uVar2) && (-1 < (int)uVar4)) {
      iVar3 = *(int *)(iVar5 + 0xc);
      if ((int)param_2 <= (int)uVar4) {
        uVar4 = param_2;
      }
      uVar1 = FUN_414fc2bc(param_1);
      uVar2 = FUN_4150c8c6(iVar5 + iVar3,uVar4,uVar1,iVar6,param_4);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
