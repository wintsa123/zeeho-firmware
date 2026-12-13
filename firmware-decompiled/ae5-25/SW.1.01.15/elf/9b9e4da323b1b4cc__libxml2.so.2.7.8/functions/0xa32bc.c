// 功能：功能未能确认；可见对 xmlAttrSerializeTxtContent、xmlBufferAdd 的调用。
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
