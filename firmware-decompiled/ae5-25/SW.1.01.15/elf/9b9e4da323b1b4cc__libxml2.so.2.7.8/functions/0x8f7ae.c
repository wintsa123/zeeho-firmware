// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlValidatePushElement、xmlStrdup、xmlStrcat、xmlRelaxNGValidatePushElement、xmlTextReaderExpand，使用字符串 "Expand failed !"，并访问全局量 DAT_000b1476，根据条件分支处理。
// 名称：FUN_0008f7ae
// 地址：0x8f7ae
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008f7ae(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 8) == 1) {
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 == 0) {
      return;
    }
    if (*(int *)(iVar4 + 0x68) != 1) {
      return;
    }
    if ((*(int *)(iVar3 + 0x24) == 0) || (*(int *)(*(int *)(iVar3 + 0x24) + 0xc) == 0)) {
      uVar1 = xmlValidatePushElement
                        (iVar4 + 0x6c,*(undefined4 *)(iVar4 + 8),iVar3,*(undefined4 *)(iVar3 + 8),
                         param_4);
      *(uint *)(*(int *)(param_1 + 0x14) + 100) = *(uint *)(*(int *)(param_1 + 0x14) + 100) & uVar1;
    }
    else {
      uVar2 = xmlStrdup();
      uVar2 = xmlStrcat(uVar2,&DAT_000b1476);
      iVar4 = xmlStrcat(uVar2,*(undefined4 *)(iVar3 + 8));
      uVar1 = xmlValidatePushElement
                        (*(int *)(param_1 + 0x14) + 0x6c,
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 8),iVar3,iVar4);
      *(uint *)(*(int *)(param_1 + 0x14) + 100) = *(uint *)(*(int *)(param_1 + 0x14) + 100) & uVar1;
      if (iVar4 != 0) {
        (*xmlFree)(iVar4);
      }
    }
  }
  if (*(int *)(param_1 + 8) != 2) {
    return;
  }
  if (*(int *)(param_1 + 0x78) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    return;
  }
  iVar3 = xmlRelaxNGValidatePushElement
                    (*(int *)(param_1 + 0x78),*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),iVar3);
  if (iVar3 == 0) {
    iVar4 = xmlTextReaderExpand(param_1);
    if (iVar4 == 0) {
      puts("Expand failed !");
      goto LAB_0008f81c;
    }
    iVar3 = xmlRelaxNGValidateFullElement
                      (*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(*(int *)(param_1 + 0x14) + 8)
                       ,iVar4);
    *(int *)(param_1 + 0x80) = iVar4;
  }
  if (iVar3 == 1) {
    return;
  }
LAB_0008f81c:
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  return;
}
