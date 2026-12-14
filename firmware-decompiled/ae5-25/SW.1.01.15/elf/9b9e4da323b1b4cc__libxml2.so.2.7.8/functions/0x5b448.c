// 功能：实现 xmlXPathOrderDocElems：处理相关业务逻辑；操作全局量 LAB_0005b468、LAB_0005b47c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathOrderDocElems
// 地址：0x5b448
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlXPathOrderDocElems(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    iVar3 = *(int *)(param_1 + 0xc);
    while (iVar3 != 0) {
      uVar4 = uVar1;
      if (*(int *)(iVar3 + 4) == 1) {
        uVar4 = uVar1 + 1;
        *(uint *)(iVar3 + 0x28) = ~uVar1;
        iVar2 = *(int *)(iVar3 + 0xc);
        if (*(int *)(iVar3 + 0xc) == 0) goto LAB_0005b468;
      }
      else {
LAB_0005b468:
        iVar2 = *(int *)(iVar3 + 0x18);
        if (iVar2 == 0) {
          do {
            iVar3 = *(int *)(iVar3 + 0x14);
            if (iVar3 == 0) {
              iVar2 = iVar3;
              goto LAB_0005b47c;
            }
            if (param_1 == iVar3) goto LAB_0005b47c;
          } while (*(int *)(iVar3 + 0x18) == 0);
          iVar2 = *(int *)(iVar3 + 0x18);
        }
      }
LAB_0005b47c:
      uVar1 = uVar4;
      iVar3 = iVar2;
    }
  }
  return uVar1;
}
