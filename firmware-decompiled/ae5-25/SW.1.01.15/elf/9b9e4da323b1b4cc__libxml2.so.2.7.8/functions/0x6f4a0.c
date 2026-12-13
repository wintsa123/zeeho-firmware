// 功能：功能未能确认；可见对 xmlOutputBufferCreateFilename、xmlC14NDocSaveTo 的调用。
// 名称：xmlC14NDocSave
// 地址：0x6f4a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlC14NDocSave(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_6 == 0) {
    FUN_0006dee8("saving doc");
  }
  else {
    iVar1 = xmlOutputBufferCreateFilename(param_6,0,param_7,param_4,param_1,param_2,param_3);
    if (iVar1 == 0) {
      FUN_0006e13c("creating temporary filename");
    }
    else {
      iVar2 = xmlC14NDocSaveTo(param_1,param_2,param_3,param_4,param_5,iVar1);
      if (-1 < iVar2) {
        uVar3 = xmlOutputBufferClose(iVar1);
        return uVar3;
      }
      FUN_0006e13c("cannicanize document to buffer");
      xmlOutputBufferClose(iVar1);
    }
  }
  return 0xffffffff;
}
