// 功能：实现 dynamicMetaObject：处理相关业务逻辑；调用 QObjectData::dynamicMetaObject，根据条件分支处理，返回处理结果。
// 名称：dynamicMetaObject
// 地址：0x415aa118
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectData::dynamicMetaObject() const */

int QObjectData::dynamicMetaObject(void)

{
  int in_r0;
  int iVar1;

  iVar1 = (**(code **)(**(int **)(in_r0 + 0x18) + 0xc))
                    (*(int **)(in_r0 + 0x18),*(undefined4 *)(in_r0 + 4));
  if (iVar1 != 0) {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}
