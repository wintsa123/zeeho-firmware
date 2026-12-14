// 功能：实现 xmlRelaxNGParse：解析输入并执行相应处理流程；调用 xmlRelaxNGInitTypes、FUN_000abf44、xmlReadMemory、xmlStrdup、xmlReadFile，使用字符串 "xmlRelaxNGParse: nothing to parse "，根据条件分支处理，读写参数对象字段。
// 名称：xmlRelaxNGParse
// 地址：0xb502c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlRelaxNGParse(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;

  xmlRelaxNGInitTypes();
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x44) == 0) {
      if (*(int *)(param_1 + 0x58) == 0) {
        iVar1 = *(int *)(param_1 + 0x48);
        if (iVar1 == 0) {
          FUN_000abf44(param_1,0,0x3fe,"xmlRelaxNGParse: nothing to parse\n",0,0);
          return 0;
        }
      }
      else {
        iVar1 = xmlReadMemory(*(int *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),0,0,0);
        if (iVar1 == 0) {
          FUN_000abf44(param_1,0,0x429,"xmlRelaxNGParse: could not parse schemas\n",0,0);
          return 0;
        }
        uVar3 = xmlStrdup("in_memory_buffer");
        *(undefined4 *)(iVar1 + 0x48) = uVar3;
        uVar3 = xmlStrdup("in_memory_buffer");
        *(undefined4 *)(param_1 + 0x44) = uVar3;
      }
    }
    else {
      iVar1 = xmlReadFile(*(int *)(param_1 + 0x44),0);
      if (iVar1 == 0) {
        FUN_000abf44(param_1,0,0x429,"xmlRelaxNGParse: could not load %s\n",
                     *(undefined4 *)(param_1 + 0x44),0);
        return 0;
      }
    }
    *(int *)(param_1 + 0x48) = iVar1;
    iVar2 = FUN_000af2e0(param_1,iVar1);
    if (iVar2 == 0) {
      xmlFreeDoc(*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(param_1 + 0x48) = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = xmlDocGetRootElement();
      if (iVar1 == 0) {
        pcVar8 = *(char **)(param_1 + 0x44);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "schemas";
        }
        FUN_000abf44(param_1,iVar2,0x3fe,"xmlRelaxNGParse: %s is empty\n",pcVar8,0);
        xmlFreeDoc(*(undefined4 *)(param_1 + 0x48));
        *(undefined4 *)(param_1 + 0x48) = 0;
        return 0;
      }
      iVar1 = FUN_000b30a0(param_1,iVar1);
      if (iVar1 == 0) {
        xmlFreeDoc(*(undefined4 *)(param_1 + 0x48));
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      else {
        if (*(int *)(param_1 + 0x38) != 0) {
          xmlHashScan(*(int *)(param_1 + 0x38),0xb0bb9,param_1);
        }
        if (*(int *)(param_1 + 0x24) < 1) {
          if ((*(int *)(iVar1 + 4) != 0) &&
             (piVar4 = *(int **)(*(int *)(iVar1 + 4) + 0xc), piVar4 != (int *)0x0)) {
            if (*piVar4 != 0x14) {
              piVar4 = (int *)FUN_000ac318(param_1,0);
              iVar7 = *(int *)(iVar1 + 4);
              if (piVar4 == (int *)0x0) {
                piVar4 = *(int **)(iVar7 + 0xc);
              }
              else {
                *piVar4 = 0x14;
                piVar4[6] = *(int *)(iVar7 + 0xc);
                *(int **)(iVar7 + 0xc) = piVar4;
              }
            }
            FUN_000acb34(param_1,piVar4);
          }
          uVar6 = *(undefined4 *)(param_1 + 0x3c);
          uVar9 = *(undefined4 *)(param_1 + 0x40);
          uVar3 = *(undefined4 *)(param_1 + 0x4c);
          uVar5 = *(undefined4 *)(param_1 + 0x54);
          *(int *)(iVar1 + 8) = iVar2;
          *(undefined4 *)(param_1 + 0x48) = 0;
          *(undefined4 *)(iVar1 + 0x18) = uVar6;
          iVar2 = *(int *)(param_1 + 0x80);
          *(undefined4 *)(param_1 + 0x3c) = 0;
          *(undefined4 *)(iVar1 + 0x1c) = uVar9;
          *(undefined4 *)(param_1 + 0x40) = 0;
          *(undefined4 *)(iVar1 + 0x20) = uVar3;
          *(undefined4 *)(iVar1 + 0x24) = uVar5;
          *(undefined4 *)(param_1 + 0x54) = 0;
          if (iVar2 == 1) {
            *(undefined4 *)(iVar1 + 0xc) = 1;
          }
        }
        else {
          xmlRelaxNGFree(iVar1);
          *(undefined4 *)(param_1 + 0x48) = 0;
          xmlFreeDoc(iVar2);
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}
