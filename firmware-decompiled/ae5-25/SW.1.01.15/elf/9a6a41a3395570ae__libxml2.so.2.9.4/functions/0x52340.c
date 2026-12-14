// 功能：实现 xmlLoadExternalEntity：查询、读取或获取所需数据；调用 FUN_0005054c、xmlCanonicPath、__xmlSimpleError，使用字符串 "building canonical path "，并访问全局量 DAT_000f6598，根据条件分支处理。
// 名称：xmlLoadExternalEntity
// 地址：0x52340
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlLoadExternalEntity(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_0005054c(), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00052368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*DAT_000f6598)(param_1,param_2,param_3);
    return uVar2;
  }
  iVar1 = xmlCanonicPath(param_1);
  if (iVar1 == 0) {
    __xmlSimpleError(8,2,0,0,"building canonical path\n");
    uVar2 = 0;
  }
  else {
    uVar2 = (*DAT_000f6598)(iVar1,param_2,param_3);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
