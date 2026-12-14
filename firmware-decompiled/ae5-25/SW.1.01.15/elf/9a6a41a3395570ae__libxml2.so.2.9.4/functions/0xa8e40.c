// 功能：实现 xmlTextReaderReadString：查询、读取或获取所需数据；调用 __xmlGenericError、__xmlGenericErrorContext、xmlStrdup、FUN_000a8894、FUN_000a8490，使用字符串 "Unimplemented block at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderReadString
// 地址：0xa8e40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderReadString(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar4 = *(int *)(param_1 + 0x40);
  }
  iVar3 = *(int *)(iVar4 + 4);
  if (iVar3 == 2) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xmlreader.c",0x710);
    return 0;
  }
  if (iVar3 == 3) {
    if (*(int *)(iVar4 + 0x28) != 0) {
      uVar2 = xmlStrdup();
      return uVar2;
    }
  }
  else if (((iVar3 == 1) && (*(int *)(param_1 + 0x14) != 0)) &&
          (iVar3 = FUN_000a8894(), iVar3 != -1)) {
    uVar2 = FUN_000a8490(*(undefined4 *)(iVar4 + 0xc));
    return uVar2;
  }
  return 0;
}
