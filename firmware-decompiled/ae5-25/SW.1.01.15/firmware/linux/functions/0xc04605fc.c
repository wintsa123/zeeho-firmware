// 功能：判断文本区间是否与 jump_label 位点冲突：先查内核 jump_label 表，再查模块表，若 [start,end] 覆盖某条目地址则返回真，防止模块加载覆盖跳转指令。
// 名称：jump_label_text_reserved
// 地址：0xc04605fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 jump_label_text_reserved(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;

  puVar4 = &DAT_c0834840;
  while (puVar4 <= &UNK_c0834e93) {
    uVar3 = *puVar4;
    puVar4 = puVar4 + 3;
    if ((uVar3 <= param_2) && (param_1 < uVar3 + 4)) {
      return 1;
    }
  }
  iVar1 = __module_text_address(param_1);
  iVar2 = __module_text_address(param_2);
  if ((iVar1 != iVar2) && (DAT_c083474c == '\0')) {
    DAT_c083474c = '\x01';
    warn_slowpath_null("kernel/jump_label.c",0x160);
  }
  if (iVar1 == 0) {
    return 0;
  }
  puVar5 = *(uint **)(iVar1 + 0x148);
  puVar4 = puVar5 + *(int *)(iVar1 + 0x14c) * 3;
  if (puVar4 <= puVar5) {
    return 0;
  }
  while( true ) {
    uVar3 = *puVar5;
    puVar5 = puVar5 + 3;
    if ((uVar3 <= param_2) && (param_1 < uVar3 + 4)) break;
    if (puVar4 <= puVar5) {
      return 0;
    }
  }
  return 1;
}
