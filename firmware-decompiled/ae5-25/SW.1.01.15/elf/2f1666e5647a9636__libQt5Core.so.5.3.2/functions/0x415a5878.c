// 功能：功能未能确认；函数体调用了 FUN_415a7e88、FUN_415a802c。
// 名称：relatedMetaObject
// 地址：0x415a5878
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::relatedMetaObject(int) const */

undefined4 __thiscall QMetaObjectBuilder::relatedMetaObject(QMetaObjectBuilder *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (-1 < param_1) {
    iVar3 = *(int *)(this + 4);
    iVar1 = FUN_415a7e88(iVar3 + 0x24);
    if (param_1 < iVar1) {
      puVar2 = (undefined4 *)FUN_415a802c(iVar3 + 0x24,param_1);
      return *puVar2;
    }
  }
  return 0;
}
