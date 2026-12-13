// 功能：功能未能确认；可见对 attribute_container_unregister、software_udf 的调用。
// 名称：anon_transport_class_unregister
// 地址：0xc0587f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_transport_class_unregister(int param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = attribute_container_unregister(param_1 + 0x4c);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0587f48);
    (*pcVar1)();
  }
  return;
}
