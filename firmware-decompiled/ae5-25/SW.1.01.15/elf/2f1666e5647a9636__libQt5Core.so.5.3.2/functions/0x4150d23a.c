// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QString::lastIndexOf、FUN_4150c8c6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lastIndexOf
// 地址：0x4150d23a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::lastIndexOf(QString const&, int, Qt::CaseSensitivity) const */

uint __thiscall QString::lastIndexOf(QString *this,int *param_1,uint param_2,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *param_1;
  iVar5 = *(int *)(iVar4 + 4);
  if (iVar5 == 1) {
    uVar3 = lastIndexOf(this,*(undefined2 *)(iVar4 + *(int *)(iVar4 + 0xc)));
    return uVar3;
  }
  iVar6 = *(int *)this;
  uVar1 = *(uint *)(iVar6 + 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + uVar1;
  }
  uVar2 = uVar1 - iVar5;
  if ((uVar3 != uVar1) || (iVar5 != 0)) {
    if ((uVar3 < uVar1) && (-1 < (int)uVar2)) {
      if ((int)uVar3 <= (int)uVar2) {
        uVar2 = uVar3;
      }
      uVar1 = FUN_4150c8c6(*(int *)(iVar6 + 0xc) + iVar6,uVar2,*(int *)(iVar4 + 0xc) + iVar4,iVar5,
                           param_4,param_1,param_2);
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
