// 功能：QList<_BTAddr>::detach_helper：写时复制时 QListData::detach 后为每个 6 字节 _BTAddr 元素 operator_new(6) 深拷贝，再释放旧数据。
// 名称：detach_helper
// 地址：0x2c584
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::detach_helper(int) */

void QList<_BTAddr>::detach_helper(int param_1)

{
  RefCount *this;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  iVar5 = *(int *)param_1;
  iVar2 = *(int *)(iVar5 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  puVar6 = (undefined4 *)(iVar5 + iVar2 * 4 + 0xc);
  iVar2 = *(int *)(iVar3 + 0xc);
  for (puVar7 = (undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
      (undefined4 *)(iVar3 + 0x10 + iVar2 * 4) != puVar7; puVar7 = puVar7 + 1) {
    puVar1 = operator_new(6);
    puVar6 = puVar6 + 1;
    puVar4 = (undefined4 *)*puVar6;
    *puVar1 = *puVar4;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar4 + 1);
    *puVar7 = puVar1;
  }
  iVar2 = QtPrivate::RefCount::deref(this);
  if (iVar2 == 0) {
    FUN_0002b24e(this);
    return;
  }
  return;
}
