// 功能：实现 xmlNewDtd：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、xmlStrdup、__xmlRegisterNodeDefaultValue，使用字符串 "building DTD"，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewDtd
// 地址：0x48c64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlNewDtd(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  if ((param_1 == 0) || (puVar6 = (undefined4 *)0x0, *(int *)(param_1 + 0x30) == 0)) {
    puVar6 = (undefined4 *)(*xmlMalloc)(0x40);
    if (puVar6 == (undefined4 *)0x0) {
      __xmlSimpleError(2,2,0,0,"building DTD");
    }
    else {
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar6 = 0;
      puVar6[1] = uVar3;
      puVar6[2] = uVar1;
      puVar6[3] = uVar2;
      puVar6[4] = 0;
      puVar6[5] = uVar3;
      puVar6[6] = uVar1;
      puVar6[7] = uVar2;
      puVar6[8] = 0;
      puVar6[9] = uVar3;
      puVar6[10] = uVar1;
      puVar6[0xb] = uVar2;
      puVar6[0xc] = 0;
      puVar6[0xd] = uVar3;
      puVar6[0xe] = uVar1;
      puVar6[0xf] = uVar2;
      puVar6[1] = 0xe;
      if (param_2 != 0) {
        uVar3 = xmlStrdup(param_2);
        puVar6[2] = uVar3;
      }
      if (param_3 != 0) {
        uVar3 = xmlStrdup(param_3);
        puVar6[0xd] = uVar3;
      }
      if (param_4 != 0) {
        uVar3 = xmlStrdup(param_4);
        puVar6[0xe] = uVar3;
      }
      if (param_1 != 0) {
        *(undefined4 **)(param_1 + 0x30) = puVar6;
      }
      puVar6[8] = param_1;
      if (__xmlRegisterCallbacks != 0) {
        piVar4 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar4 != 0) {
          puVar5 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar5)(puVar6);
          return puVar6;
        }
      }
    }
  }
  return puVar6;
}
