// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_parser_init、av_parser_parse2、av_parser_close、avpriv_set_pts_info，使用字符串 "56"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000763a0
// 地址：0x763a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000763a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  iVar4 = **(int **)(param_1 + 0xc);
  iVar1 = av_parser_init("56");
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(iVar3 + 8);
  *(char **)(iVar2 + 0x30) = "56";
  *(undefined4 *)(iVar2 + 8) = 1;
  *(undefined4 *)(iVar1 + 0xb0) = 1;
  iVar5 = iVar4 + param_2 * 400;
  av_parser_parse2(iVar1,iVar2,auStack_2c,auStack_30,
                   *(int *)(iVar4 + param_2 * 400) + *(int *)(iVar5 + 0xc),
                   *(undefined4 *)(iVar5 + 0x10),0,0x80000000,0,0x80000000,0xff);
  av_parser_close(iVar1);
  if (*(int *)(*(int *)(iVar3 + 8) + 0x19c) == 0) {
    return 1;
  }
  avpriv_set_pts_info(iVar3,0x40,1);
  return 0;
}
