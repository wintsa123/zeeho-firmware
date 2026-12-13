// 功能：功能未能确认。
// 名称：FUN_415cd6fc
// 地址：0x415cd6fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415cd6fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_2 + 4);
  puVar1 = *(undefined4 **)(param_1 + 4);
  *puVar1 = *puVar2;
  QByteArray::operator=((QByteArray *)(puVar1 + 1),(QByteArray *)(puVar2 + 1));
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  QByteArray::operator=((QByteArray *)(puVar1 + 4),(QByteArray *)(puVar2 + 4));
  QByteArray::operator=((QByteArray *)(puVar1 + 5),(QByteArray *)(puVar2 + 5));
  puVar1[6] = puVar2[6];
  puVar1[7] = puVar2[7];
  puVar1[8] = puVar2[8];
  return param_1;
}
