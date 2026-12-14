// 功能：实现 xmlXPathNormalizeFunction：处理相关业务逻辑；调用 xmlNodeGetContent、FUN_00067d50、FUN_0006bbc0、valuePush、xmlXPathErr，操作全局量 LAB_0006cb74，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathNormalizeFunction
// 地址：0x6caa8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathNormalizeFunction(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  char local_21 [5];

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar1 = xmlNodeGetContent(*(undefined4 *)(iVar2 + 4));
    if (iVar1 == 0) {
      iVar1 = FUN_00067d50(0,0);
    }
    uVar3 = FUN_0006bbc0(iVar2,iVar1);
    valuePush(param_1,uVar3);
  }
  else if (param_2 != 1) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17);
    return;
  }
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
LAB_0006cb74:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (**(int **)(param_1 + 0x10) != 4) {
    xmlXPathStringFunction(param_1,1);
    if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (**(int **)(param_1 + 0x10) != 4))
    goto LAB_0006cb74;
  }
  iVar1 = valuePop(param_1);
  pcVar5 = *(char **)(iVar1 + 0x18);
  iVar2 = xmlBufCreate();
  if (iVar2 != 0 && pcVar5 != (char *)0x0) {
    cVar4 = *pcVar5;
    while (((byte)(cVar4 - 9) < 0x18 && ((int)((0x800013U >> (uint)(byte)(cVar4 - 9)) << 0x1f) < 0))
          ) {
      pcVar5 = pcVar5 + 1;
      cVar4 = *pcVar5;
    }
    local_21[0] = '\0';
    cVar4 = *pcVar5;
    if (cVar4 != '\0') {
      do {
        if (((byte)(cVar4 - 9) < 0x18) &&
           ((int)((0x800013U >> (uint)(byte)(cVar4 - 9)) << 0x1f) < 0)) {
          local_21[0] = ' ';
        }
        else {
          if (local_21[0] != '\0') {
            xmlBufAdd(iVar2,local_21,1);
            local_21[0] = '\0';
          }
          xmlBufAdd(iVar2,pcVar5,1);
        }
        pcVar5 = pcVar5 + 1;
        cVar4 = *pcVar5;
      } while (cVar4 != '\0');
    }
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = xmlBufContent(iVar2);
    uVar3 = FUN_0006bb04(uVar6,uVar3);
    valuePush(param_1,uVar3);
    xmlBufFree(iVar2);
  }
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
  return;
}
