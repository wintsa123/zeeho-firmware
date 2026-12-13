// 功能：功能未能确认；可见函数指针操作。
// 名称：open
// 地址：0x1f9dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::open() */

void QSqlDatabase::open(void)

{
  int *in_r0;
  int iVar1;

  iVar1 = *in_r0;
  (**(code **)(**(int **)(iVar1 + 8) + 0x68))
            (*(int **)(iVar1 + 8),iVar1 + 0xc,iVar1 + 0x10,iVar1 + 0x14,iVar1 + 0x18,
             *(undefined4 *)(iVar1 + 0x20),iVar1 + 0x24);
  return;
}
