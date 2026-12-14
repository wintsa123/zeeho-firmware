// 功能：实现 xmlTextWriterStartCDATA：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、FUN_0009dac0、xmlOutputBufferWriteString，使用字符串 "xmlTextWriterStartCDATA : CDATA not allowed i…"，并访问全局量 LAB_0009e9be，按多分支选择处理路径。
// 名称：xmlTextWriterStartCDATA
// 地址：0x9e93e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterStartCDATA
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
switchD_0009e968_caseD_0:
    iVar7 = 0;
  }
  else {
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
    case 3:
    case 4:
    case 5:
      goto switchD_0009e968_caseD_0;
    case 1:
      iVar2 = 0;
      break;
    case 2:
      iVar2 = xmlTextWriterEndAttribute(param_1);
      if (iVar2 < 0) {
        return -1;
      }
      break;
    case 6:
      uVar5 = 1;
      pcVar6 = "xmlTextWriterStartCDATA : CDATA not allowed in this context!\n";
      goto LAB_0009e9be;
    default:
      return -1;
    }
    iVar3 = FUN_0009dac0(param_1);
    if (iVar3 < 0) {
      return -1;
    }
    iVar7 = xmlOutputBufferWriteString(*param_1,&DAT_000b10a2);
    if (iVar7 < 0) {
      return -1;
    }
    iVar7 = iVar2 + iVar3 + iVar7;
    *(undefined4 *)(iVar1 + 4) = 3;
  }
  puVar4 = (undefined4 *)(*xmlMalloc)(8);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 2;
    pcVar6 = "xmlTextWriterStartCDATA : out of memory!\n";
LAB_0009e9be:
    FUN_0009d174(param_1,uVar5,pcVar6);
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 6;
    xmlListPushFront(param_1[1],puVar4,0,6,param_4);
    iVar1 = xmlOutputBufferWriteString(*param_1,"<![CDATA[");
    if (-1 < iVar1) {
      return iVar1 + iVar7;
    }
  }
  return -1;
}
