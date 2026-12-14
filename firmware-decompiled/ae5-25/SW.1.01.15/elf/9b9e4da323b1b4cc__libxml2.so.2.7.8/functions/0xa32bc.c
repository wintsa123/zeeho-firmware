// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlAttrSerializeTxtContent、xmlBufferAdd、xmlStrlen，操作全局量 DAT_000abb9d、DAT_000c1cd7，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a32bc
// 地址：0xa32bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a32bc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  for (iVar2 = *(int *)(param_2 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    if (*(int *)(iVar2 + 4) == 3) {
      xmlAttrSerializeTxtContent
                (*param_1,*(undefined4 *)(param_2 + 0x20),param_2,*(undefined4 *)(iVar2 + 0x28));
    }
    else if (*(int *)(iVar2 + 4) == 5) {
      xmlBufferAdd(*param_1,&DAT_000abb9d,1);
      uVar3 = *(undefined4 *)(iVar2 + 8);
      uVar4 = *param_1;
      uVar1 = xmlStrlen(uVar3);
      xmlBufferAdd(uVar4,uVar3,uVar1);
      xmlBufferAdd(*param_1,&DAT_000c1cd7,1);
    }
  }
  return;
}
