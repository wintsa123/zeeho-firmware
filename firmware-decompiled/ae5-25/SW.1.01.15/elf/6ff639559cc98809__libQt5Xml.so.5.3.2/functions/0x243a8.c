// 功能：功能未能确认；函数体调用了 FUN_0002a0e6、FUN_0002a4bc。
// 名称：popContext
// 地址：0x243a8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::popContext() */

void QXmlNamespaceSupport::popContext(void)

{
  int *in_r0;
  int iVar1;
  int *piVar2;
  int local_14 [2];

  local_14[0] = *(int *)(*in_r0 + 4);
  *(undefined4 **)(*in_r0 + 4) = &QMapDataBase::shared_null;
  FUN_0002a0e6(local_14);
  piVar2 = (int *)*in_r0;
  if (*(int *)(*piVar2 + 4) != 0) {
    FUN_0002a4bc(local_14,piVar2);
    iVar1 = piVar2[1];
    piVar2[1] = local_14[0];
    local_14[0] = iVar1;
    FUN_0002a0e6(local_14);
  }
  return;
}
