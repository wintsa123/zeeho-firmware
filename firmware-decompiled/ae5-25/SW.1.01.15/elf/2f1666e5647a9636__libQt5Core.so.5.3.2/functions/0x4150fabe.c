// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QString::remove、indexOf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：remove
// 地址：0x4150fabe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::remove(QString const&, Qt::CaseSensitivity) */

QString * QString::remove(QString *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(*param_2 + 4) != 0) {
    iVar1 = 0;
    while (iVar1 = indexOf(param_1,param_2,iVar1,param_3,param_4), iVar1 != -1) {
      remove(param_1,iVar1,*(int *)(*param_2 + 4));
    }
  }
  return param_1;
}
