// 功能：实现 xmlEncodeEntities：转换、编码或序列化数据；调用 __xmlGenericError、__xmlGenericErrorContext、xmlEncodeEntitiesReentrant，使用字符串 "Deprecated API xmlEncodeEntities() used "，并访问全局量 DAT_000d6dd8，根据条件分支处理。
// 名称：xmlEncodeEntities
// 地址：0xa027c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlEncodeEntities(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d6dd8 != 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Deprecated API xmlEncodeEntities() used\n");
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"   change code to use xmlEncodeEntitiesReentrant()\n");
    DAT_000d6dd8 = 0;
  }
  return 0;
}
