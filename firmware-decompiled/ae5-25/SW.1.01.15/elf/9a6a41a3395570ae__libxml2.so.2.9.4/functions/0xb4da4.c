// 功能：功能未能确认；可见对 xmlHashCreate、__xmlGenericError 的调用。
// 名称：xmlRelaxNGInitTypes
// 地址：0xb4da4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlRelaxNGInitTypes(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (DAT_000f7c70 == 0) {
    DAT_000f7c6c = xmlHashCreate(10);
    if (DAT_000f7c6c != 0) {
      FUN_000b0ac4("http://www.w3.org/2001/XMLSchema-datatypes",&LAB_000adbac_1,&LAB_000ac1e8_1,
                   0xac235,0xac055,&LAB_000ac04c_1);
      FUN_000b0ac4("http://relaxng.org/ns/structure/1.0",&LAB_000b0f7c_1,&LAB_000ad700_1,
                   &LAB_000ad834_1,0,0);
      DAT_000f7c70 = 1;
      return 0;
    }
    puVar1 = (undefined4 *)__xmlGenericError();
    uVar2 = 0xffffffff;
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"Failed to allocate sh table for Relax-NG types\n");
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
