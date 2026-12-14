// 功能：实现 systemEnvironment：处理相关业务逻辑；调用 QProcess::systemEnvironment、FUN_414dac1c、FUN_414dc9cc、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：systemEnvironment
// 地址：0x4155b22c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::systemEnvironment() */

void QProcess::systemEnvironment(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined1 auStack_1c [8];

  iVar1 = 0;
  *in_r0 = QListData::shared_null;
  while( true ) {
    if (*(int *)(environ + iVar1) == 0) break;
    FUN_414dac1c(auStack_1c,*(int *)(environ + iVar1),0xffffffff);
    FUN_414dc9cc();
    iVar1 = iVar1 + 4;
    FUN_414d7bdc(auStack_1c);
  }
  return;
}
