// 功能：实现 xmlCatalogSetDefaultPrefer：设置、写入或发送数据；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Setting catalog preference to PUBLIC "，并访问全局量 DAT_000f65c8，根据条件分支处理。
// 名称：xmlCatalogSetDefaultPrefer
// 地址：0x7e7c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCatalogSetDefaultPrefer(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;

  iVar1 = DAT_000f65c8;
  if (param_1 != 0) {
    if (DAT_000f72dc != 0) {
      if (param_1 == 1) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar3 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar3)(*puVar2,"Setting catalog preference to PUBLIC\n");
      }
      else {
        if (param_1 != 2) {
          return DAT_000f65c8;
        }
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar3 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar3)(*puVar2,"Setting catalog preference to SYSTEM\n");
      }
    }
    DAT_000f65c8 = param_1;
  }
  return iVar1;
}
