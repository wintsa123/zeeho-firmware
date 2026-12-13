// 功能：功能未能确认；可见对 xmlOutputBufferCreateFilename、xmlC14NExecute 的调用。
// 名称：xmlC14NDocSave
// 地址：0x814b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlC14NDocSave(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_6 == 0) {
    FUN_0007fa30("saving doc",param_2,param_7);
  }
  else {
    iVar1 = xmlOutputBufferCreateFilename(param_6,0);
    if (iVar1 == 0) {
      FUN_0007fcb8("creating temporary filename");
    }
    else {
      iVar2 = xmlC14NExecute(param_1,&LAB_00080270_1,param_2,param_3,param_4,param_5,iVar1);
      if (-1 < iVar2) {
        uVar3 = xmlOutputBufferClose(iVar1);
        return uVar3;
      }
      FUN_0007fcb8("cannicanize document to buffer");
      xmlOutputBufferClose(iVar1);
    }
  }
  return 0xffffffff;
}
