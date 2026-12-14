// 功能：实现 replace：处理相关业务逻辑；调用 QString::replace，返回处理结果。
// 名称：replace
// 地址：0x41510524
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(QString const&, QString const&, Qt::CaseSensitivity) */

void __thiscall QString::replace(QString *this,int *param_1,int *param_2,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = *param_1;
  replace(this,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
          iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),param_4,param_2);
  return;
}
