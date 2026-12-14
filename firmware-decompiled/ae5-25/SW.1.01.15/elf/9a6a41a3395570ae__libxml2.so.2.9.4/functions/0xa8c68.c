// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlValidatePushElement、xmlStrdup、xmlStrcat、xmlRelaxNGValidatePushElement、xmlTextReaderExpand，使用字符串 "Expand failed !"，并访问全局量 LAB_000a8c9e，根据条件分支处理。
// 名称：FUN_000a8c68
// 地址：0xa8c68
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a8c68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar3 == 1) {
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 == 0) {
      return;
    }
    if (*(int *)(iVar3 + 0x68) != 1) {
      return;
    }
    if ((*(int *)(iVar4 + 0x24) == 0) || (*(int *)(*(int *)(iVar4 + 0x24) + 0xc) == 0)) {
      uVar2 = xmlValidatePushElement
                        (iVar3 + 0x6c,*(undefined4 *)(iVar3 + 8),iVar4,*(undefined4 *)(iVar4 + 8),
                         param_4);
      iVar3 = *(int *)(param_1 + 8);
      *(uint *)(*(int *)(param_1 + 0x14) + 100) = *(uint *)(*(int *)(param_1 + 0x14) + 100) & uVar2;
    }
    else {
      uVar1 = xmlStrdup();
      uVar1 = xmlStrcat(uVar1,":");
      iVar3 = xmlStrcat(uVar1,*(undefined4 *)(iVar4 + 8));
      uVar2 = xmlValidatePushElement
                        (*(int *)(param_1 + 0x14) + 0x6c,
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 8),iVar4,iVar3);
      *(uint *)(*(int *)(param_1 + 0x14) + 100) = *(uint *)(*(int *)(param_1 + 0x14) + 100) & uVar2;
      if (iVar3 != 0) {
        (*xmlFree)(iVar3);
      }
      iVar3 = *(int *)(param_1 + 8);
    }
  }
  if (((iVar3 == 2) && (*(int *)(param_1 + 0x78) != 0)) && (*(int *)(param_1 + 0x84) == 0)) {
    iVar3 = xmlRelaxNGValidatePushElement
                      (*(int *)(param_1 + 0x78),*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),iVar4)
    ;
    if (iVar3 == 0) {
      iVar4 = xmlTextReaderExpand(param_1);
      if (iVar4 == 0) {
        puts("Expand failed !");
        goto LAB_000a8c9e;
      }
      iVar3 = xmlRelaxNGValidateFullElement
                        (*(undefined4 *)(param_1 + 0x78),
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 8),iVar4);
      *(int *)(param_1 + 0x84) = iVar4;
    }
    if (iVar3 != 1) {
LAB_000a8c9e:
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      return;
    }
  }
  return;
}
