// 功能：实现 xmlDocFormatDump：转换、编码或序列化数据；调用 xmlFindCharEncodingHandler、xmlOutputBufferCreateFile、memset、FUN_000bf6a8、FUN_000c1434，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlDocFormatDump
// 地址：0xc1c24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlDocFormatDump(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_94 [16];
  int local_84;
  int local_7c;
  int local_78;
  uint local_74;
  uint local_6c;

  if (param_2 != 0) {
    iVar3 = *(int *)(param_2 + 0x3c);
    if ((iVar3 != 0) && (iVar1 = xmlFindCharEncodingHandler(iVar3,iVar3), iVar1 == 0)) {
      (*xmlFree)(*(undefined4 *)(param_2 + 0x3c),0);
      *(undefined4 *)(param_2 + 0x3c) = 0;
      iVar3 = 0;
    }
    iVar1 = xmlOutputBufferCreateFile(param_1);
    if (iVar1 != 0) {
      memset(auStack_94,0,0x7c);
      local_6c = (uint)(param_3 != 0);
      local_84 = iVar3;
      local_7c = iVar1;
      local_78 = param_2;
      FUN_000bf6a8(auStack_94);
      local_74 = local_74 | 0x20;
      FUN_000c1434(auStack_94,param_2);
      uVar2 = xmlOutputBufferClose(iVar1);
      return uVar2;
    }
  }
  return 0xffffffff;
}
