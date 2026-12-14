// 功能：实现 toRelocatableData：处理相关业务逻辑；调用 QMetaObjectBuilder::toRelocatableData、FUN_415a6986、QByteArray::resize、QByteArray::reallocData、memset，根据条件分支处理，返回处理结果。
// 名称：toRelocatableData
// 地址：0x415a70c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::toRelocatableData(bool*) const */

bool * QMetaObjectBuilder::toRelocatableData(bool *param_1)

{
  uint *puVar1;
  size_t __n;
  void *pvVar2;
  int in_r1;
  undefined1 *in_r2;
  uint uVar3;
  undefined4 in_r3;
  uint *local_24 [2];

  __n = FUN_415a6986(*(undefined4 *)(in_r1 + 4),0,1,in_r3,param_1);
  if (__n == 0xffffffff) {
    if (in_r2 != (undefined1 *)0x0) {
      *in_r2 = 0;
    }
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    local_24[0] = (uint *)QArrayData::shared_null;
    QByteArray::resize((QByteArray *)local_24,__n);
    if ((1 < *local_24[0]) || (local_24[0][3] != 0x10)) {
      if (*local_24[0] == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      if (*(char *)((int)local_24[0] + 0xb) < '\0') {
        uVar3 = uVar3 | 1;
      }
      QByteArray::reallocData((QByteArray *)local_24,local_24[0][1] + 1,uVar3);
    }
    pvVar2 = memset((void *)((int)local_24[0] + local_24[0][3]),0,__n);
    FUN_415a6986(*(undefined4 *)(in_r1 + 4),pvVar2,1);
    puVar1 = local_24[0];
    if (in_r2 != (undefined1 *)0x0) {
      *in_r2 = 1;
    }
    local_24[0] = (uint *)QArrayData::shared_null;
    *(uint **)param_1 = puVar1;
    FUN_414d7bbc((QByteArray *)local_24);
  }
  return param_1;
}
