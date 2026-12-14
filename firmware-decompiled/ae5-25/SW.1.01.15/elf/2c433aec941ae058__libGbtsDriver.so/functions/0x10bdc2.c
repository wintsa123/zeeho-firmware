// 功能：QCA6125 补丁 0x46742，读取消息 +0x12，按关联状态选择是否替换，再把处理前后字段拼装为类型 0x15 报告。
// 名称：FUN_0010bdc2
// 地址：0x10bdc2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x46742 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010bdc2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 uStack_18;

  cVar1 = *(char *)(param_1 + 0x12);
  iVar2 = **(int **)(param_1 + 4);
  if ((~(*(byte *)(iVar2 + 0x79) >> 1) & 0x1f) == 0) {
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(_DAT_00046884 + 0x19);
    cVar3 = '\x1c';
  }
  else {
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(_DAT_00046884 + 0x1b);
    cVar3 = '\x1b';
  }
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 4;
  uStack_18 = param_4;
  (*(code *)*_DAT_00046858)(*(undefined1 *)(iVar2 + 0x75),cVar3 == '\x1b',1);
  if (*(char *)(param_1 + 0x12) != cVar1) {
    uStack_18 = CONCAT13(*(undefined1 *)(iVar2 + 0x75),
                         CONCAT12(cVar3,CONCAT11(*(char *)(param_1 + 0x12),
                                                 *(undefined1 *)(param_1 + 0x14))));
    (*(code *)*_DAT_00046888)(0x15,&uStack_18);
  }
  return;
}
