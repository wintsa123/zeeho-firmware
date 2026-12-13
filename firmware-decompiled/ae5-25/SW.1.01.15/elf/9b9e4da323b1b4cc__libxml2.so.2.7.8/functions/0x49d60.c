// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlCreateURI
// 地址：0x49d60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlCreateURI(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;

  puVar4 = (undefined4 *)(*xmlMalloc)(0x2c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)__xmlGenericError();
    pcVar6 = (code *)*puVar5;
    puVar5 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar6)(*puVar5,"xmlCreateURI: out of memory\n");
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
    puVar4[7] = 0;
    puVar4[8] = uVar1;
    puVar4[9] = uVar2;
    puVar4[10] = uVar3;
  }
  return puVar4;
}
