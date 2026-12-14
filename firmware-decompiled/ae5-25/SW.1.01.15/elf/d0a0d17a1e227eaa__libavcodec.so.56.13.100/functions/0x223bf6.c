// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_picture_type_char、av_log，使用字符串 "LONG"，并访问全局量 DAT_0040159c，根据条件分支处理。
// 名称：FUN_00223bf6
// 地址：0x223bf6
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00223bf6(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *local_34;

  uVar3 = *(undefined4 *)(param_1 + 0x788);
  uVar1 = av_get_picture_type_char(*(undefined4 *)(param_1 + 0x7a8));
  if (*(int *)(param_1 + 0x15c4) == 0) {
    local_34 = &DAT_0040159c;
    iVar2 = *(int *)(param_1 + 0x15e0);
  }
  else {
    local_34 = &DAT_0045893c;
    iVar2 = *(int *)(param_1 + 0x15e0);
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x7e4);
    puVar4 = &DAT_0040159c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x7e4);
    puVar4 = &UNK_00458940;
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x278);
    pcVar5 = "";
  }
  else {
    iVar2 = *(int *)(param_1 + 0x278);
    pcVar5 = " LONG";
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x40);
    puVar10 = &DAT_0040159c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x40);
    puVar10 = &UNK_00458950;
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x15ec);
    puVar11 = &DAT_0040159c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x15ec);
    puVar11 = &UNK_00458954;
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x15f0);
    puVar6 = &DAT_0040159c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x15f0);
    puVar6 = &UNK_0045895c;
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x15f4);
    puVar7 = &DAT_0040159c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x15f4);
    puVar7 = &UNK_00458964;
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x15e8);
    pcVar8 = "";
  }
  else {
    iVar2 = *(int *)(param_1 + 0x15e8);
    pcVar8 = " LOOP";
  }
  if (iVar2 == 0) {
    puVar9 = &DAT_0040159c;
  }
  else {
    puVar9 = &DAT_00458970;
  }
  av_log(param_3,0x30,"qp:%d %c size:%d rnd:%d%s%s%s%s%s%s%s%s%s %d/%d\n",uVar3,uVar1,
         *(undefined4 *)(param_1 + 0x1710),1 - *(int *)(param_1 + 0x10a8),local_34,puVar4,pcVar5,
         puVar10,puVar11,puVar6,puVar7,pcVar8,puVar9,
         *(undefined4 *)(*(int *)(param_1 + 0x254) + 0x380),
         *(undefined4 *)(*(int *)(param_1 + 0x254) + 900));
  return;
}
