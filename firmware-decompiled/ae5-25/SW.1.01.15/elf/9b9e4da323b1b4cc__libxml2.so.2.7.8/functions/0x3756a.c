// 功能：实现 xmlParseAttribute：解析输入并执行相应处理流程；调用 FUN_00034440、xmlParseName、FUN_00033ec8、xmlSkipBlankChars、FUN_00033f7e，使用字符串 "error parsing attribute name "，并访问全局量 LAB_00037616，根据条件分支处理。
// 名称：xmlParseAttribute
// 地址：0x3756a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseAttribute(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  *param_2 = 0;
  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440();
  }
  iVar1 = xmlParseName(param_1);
  if (iVar1 == 0) {
    FUN_00033ec8(param_1,0x44,"error parsing attribute name\n");
    return 0;
  }
  xmlSkipBlankChars(param_1);
  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '=') {
    FUN_00033f7e(param_1,0x29,"Specification mandate value for attribute %s\n",iVar1,param_4);
    return 0;
  }
  xmlNextChar(param_1);
  xmlSkipBlankChars(param_1);
  uVar2 = xmlParseAttValue(param_1);
  *(undefined4 *)(param_1 + 0xac) = 7;
  if (((*(int *)(param_1 + 0x10c) != 0) && (iVar3 = xmlStrEqual(iVar1,"xml:lang"), iVar3 != 0)) &&
     (iVar3 = xmlCheckLanguageID(uVar2), iVar3 == 0)) {
    FUN_00033e40(param_1,0x62,"Malformed value for xml:lang : %s\n",uVar2);
  }
  iVar3 = xmlStrEqual(iVar1,"xml:space");
  if (iVar3 != 0) {
    iVar3 = xmlStrEqual(uVar2,"default");
    if (iVar3 == 0) {
      iVar3 = xmlStrEqual(uVar2,"preserve");
      if (iVar3 == 0) {
        FUN_00033e40(param_1,0x66,
                     "Invalid value \"%s\" for xml:space : \"default\" or \"preserve\" expected\n",
                     uVar2);
        goto LAB_00037616;
      }
      puVar5 = *(undefined4 **)(param_1 + 0xe8);
      uVar4 = 1;
    }
    else {
      puVar5 = *(undefined4 **)(param_1 + 0xe8);
      uVar4 = 0;
    }
    *puVar5 = uVar4;
  }
LAB_00037616:
  *param_2 = uVar2;
  return iVar1;
}
