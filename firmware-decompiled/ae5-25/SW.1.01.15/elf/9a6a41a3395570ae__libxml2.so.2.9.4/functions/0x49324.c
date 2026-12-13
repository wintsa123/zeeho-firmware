// 功能：功能未能确认；可见对 __xmlSimpleError、__xmlRegisterNodeDefaultValue 的调用。
// 名称：xmlNewNodeEatName
// 地址：0x49324
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlNewNodeEatName(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;

  if (param_2 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*xmlMalloc)(0x3c);
    if (puVar4 == (undefined4 *)0x0) {
      __xmlSimpleError(2,2,0,0,"building node");
    }
    else {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar4 = 0;
      puVar4[1] = uVar1;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4[4] = 0;
      puVar4[5] = uVar1;
      puVar4[6] = uVar2;
      puVar4[7] = uVar3;
      puVar4[8] = 0;
      puVar4[9] = uVar1;
      puVar4[10] = uVar2;
      puVar4[0xb] = uVar3;
      puVar4[0xb] = 0;
      puVar4[0xc] = uVar1;
      puVar4[0xd] = uVar2;
      puVar4[0xe] = uVar3;
      puVar4[2] = param_2;
      puVar4[9] = param_1;
      puVar4[1] = 1;
      if (__xmlRegisterCallbacks != 0) {
        piVar5 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar5 != 0) {
          puVar6 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar6)(puVar4);
          return puVar4;
        }
      }
    }
  }
  return puVar4;
}
