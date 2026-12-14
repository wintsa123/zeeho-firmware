// 功能：实现 sqlite3_vfs_register：初始化、分配或创建对象并建立所需关联；调用 sqlite3_initialize、sqlite3_mutex_enter、FUN_00016c90、sqlite3_mutex_leave，操作全局量 DAT_000992fc、DAT_00099348，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_vfs_register
// 地址：0x28ac8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_vfs_register(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = sqlite3_initialize();
  if (iVar2 == 0) {
    uVar3 = 0;
    if (DAT_000992fc != 0) {
      uVar3 = (*DAT_00099348)(2);
    }
    sqlite3_mutex_enter(uVar3);
    FUN_00016c90(param_1);
    iVar1 = DAT_0009a0f8;
    if ((param_2 == 0) && (DAT_0009a0f8 != 0)) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(DAT_0009a0f8 + 0xc);
      *(int *)(iVar1 + 0xc) = param_1;
    }
    else {
      *(int *)(param_1 + 0xc) = DAT_0009a0f8;
      DAT_0009a0f8 = param_1;
    }
    sqlite3_mutex_leave(uVar3);
  }
  return iVar2;
}
