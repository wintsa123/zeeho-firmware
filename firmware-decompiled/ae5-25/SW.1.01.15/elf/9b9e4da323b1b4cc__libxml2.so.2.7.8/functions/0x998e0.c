// 功能：实现 xmlRelaxNGInitTypes：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、__xmlGenericError、__xmlGenericErrorContext、FUN_000952ac，使用字符串 "Failed to allocate sh table for Relax-NG type…"，并访问全局量 DAT_000d7bd8，根据条件分支处理。
// 名称：xmlRelaxNGInitTypes
// 地址：0x998e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlRelaxNGInitTypes(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;

  if (DAT_000d7bd8 == 0) {
    DAT_000d7bd4 = xmlHashCreate(10);
    if (DAT_000d7bd4 == 0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"Failed to allocate sh table for Relax-NG types\n");
      uVar3 = 0xffffffff;
    }
    else {
      FUN_000952ac("http://www.w3.org/2001/XMLSchema-datatypes",&LAB_000938f4_1,&LAB_00092710_1,
                   0x92755,0x9258f,&LAB_00092588_1,param_3);
      FUN_000952ac("http://relaxng.org/ns/structure/1.0",0x97e49,0x935d1,0x9552f,0,0);
      DAT_000d7bd8 = 1;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
