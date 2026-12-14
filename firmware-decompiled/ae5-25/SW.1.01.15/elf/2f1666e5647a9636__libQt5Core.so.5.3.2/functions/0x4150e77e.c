// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QString::count、FUN_414fc2bc、FUN_4150e6e2，读写参数对象字段，返回处理结果。
// 名称：count
// 地址：0x4150e77e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::count(QStringRef const&, Qt::CaseSensitivity) const */

void __thiscall QString::count(QString *this,int param_1,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)this;
  iVar3 = param_1;
  uVar4 = param_3;
  uVar1 = FUN_414fc2bc(param_1);
  FUN_4150e6e2(*(int *)(iVar2 + 0xc) + iVar2,*(undefined4 *)(iVar2 + 4),uVar1,
               *(undefined4 *)(param_1 + 8),param_3,iVar3,uVar4);
  return;
}
