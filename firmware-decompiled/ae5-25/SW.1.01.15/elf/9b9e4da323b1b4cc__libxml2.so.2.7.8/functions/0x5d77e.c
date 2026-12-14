// 功能：实现 xmlXPathStringLengthFunction：检查条件或比较数据并返回判断结果；调用 FUN_0005cb40、valuePush、xmlXPathCastNodeToString、xmlUTF8Strlen、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathStringLengthFunction
// 地址：0x5d77e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathStringLengthFunction(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  undefined8 uVar5;

  if (param_2 == 0) {
    if ((param_1 != 0) && (iVar3 = *(int *)(param_1 + 0xc), iVar3 != 0)) {
      if (*(int *)(iVar3 + 4) == 0) {
        uVar1 = FUN_0005cb40(0,iVar3);
        valuePush(param_1,uVar1);
        return;
      }
      uVar1 = xmlXPathCastNodeToString();
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      uVar2 = xmlUTF8Strlen();
      uVar5 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      uVar2 = FUN_0005cb40((int)uVar5,uVar4);
      valuePush(param_1,uVar2);
      (*xmlFree)(uVar1);
      return;
    }
  }
  else if (param_1 != 0) {
    if (param_2 == 1) {
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
        xmlXPathStringFunction();
      }
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 4)) {
        iVar3 = valuePop(param_1);
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        uVar1 = xmlUTF8Strlen(*(undefined4 *)(iVar3 + 0x18));
        uVar5 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        uVar1 = FUN_0005cb40((int)uVar5,uVar2);
        valuePush(param_1,uVar1);
        FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar3);
        return;
      }
      uVar1 = 0xb;
    }
    else {
      uVar1 = 0xc;
    }
    xmlXPathErr(param_1,uVar1);
    return;
  }
  return;
}
