// 功能：读取 Namespace。
// 名称：getNamespace
// 地址：0xa0adc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 getNamespace(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7c14 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Use of deprecated SAXv1 function %s\n","getNamespace");
  }
  DAT_000d7c14 = DAT_000d7c14 + 1;
  return 0;
}
