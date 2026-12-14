// 功能：实现 fileName：处理相关业务逻辑；调用 QLibrary::fileName、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：fileName
// 地址：0x41596294
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::fileName() const */

void QLibrary::fileName(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  undefined4 *puVar2;

  iVar1 = *(int *)(in_r1 + 8);
  if (iVar1 == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    if (*(int *)(*(int *)(iVar1 + 8) + 4) == 0) {
      puVar2 = (undefined4 *)(iVar1 + 4);
    }
    else {
      puVar2 = (undefined4 *)(iVar1 + 8);
    }
    *in_r0 = *puVar2;
    FUN_414d5462();
  }
  return;
}
