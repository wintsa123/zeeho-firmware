// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathCastNodeSetToString、xmlStrdup、xmlXPathCastNumberToString、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "false"，并访问全局量 DAT_000cfd98，按多分支选择处理路径。
// 名称：FUN_0006c3b4
// 地址：0x6c3b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006c3b4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;

  if (param_2 != (undefined4 *)0x0) {
    switch(*param_2) {
    case 1:
    case 9:
      iVar2 = xmlXPathCastNodeSetToString(param_2[1]);
      break;
    case 2:
      if (param_2[2] == 0) {
        iVar2 = xmlStrdup("false");
      }
      else {
        iVar2 = xmlStrdup(&DAT_000cfd98);
      }
      break;
    case 3:
      iVar2 = xmlXPathCastNumberToString((int)*(undefined8 *)(param_2 + 4));
      break;
    case 4:
      return param_2;
    case 5:
    case 6:
    case 7:
    case 8:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar1,"Unimplemented block at %s:%d\n","xpath.c",0xa78);
    default:
      FUN_0006ab20(param_1,param_2);
      goto LAB_0006c3fa;
    }
    FUN_0006ab20(param_1,param_2);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_0006bbc0(param_1,iVar2);
      return puVar1;
    }
  }
LAB_0006c3fa:
  puVar1 = (undefined4 *)FUN_0006bc70(param_1);
  return puVar1;
}
