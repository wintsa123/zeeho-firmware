// 功能：实现 avfilter_graph_request_oldest：处理相关业务逻辑；调用 FUN_000391b0、av_log、FUN_00039b88，使用字符串 "unknown"，根据条件分支处理，包含循环遍历。
// 名称：avfilter_graph_request_oldest
// 地址：0x3b7bc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_graph_request_oldest(int param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x34) == 0) {
    return -0x20464f45;
  }
  do {
    while( true ) {
      iVar5 = **(int **)(param_1 + 0x30);
      iVar1 = FUN_000391b0(iVar5);
      if (iVar1 != -0x20464f45) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar5 + 8);
      pcVar3 = "unknown";
      if (iVar1 != 0) {
        pcVar3 = *(char **)(iVar1 + 8);
      }
      if (*(undefined4 **)(iVar5 + 0xc) == (undefined4 *)0x0) {
        pcVar2 = "unknown";
      }
      else {
        pcVar2 = (char *)**(undefined4 **)(iVar5 + 0xc);
      }
      av_log(iVar1,0x30,"EOF on sink link %s:%s.\n",pcVar3,pcVar2);
      iVar4 = *(int *)(iVar5 + 0x70);
      iVar1 = *(int *)(param_1 + 0x34) + -1;
      *(int *)(param_1 + 0x34) = iVar1;
      if (iVar1 <= iVar4) break;
      FUN_00039b88(*(int *)(param_1 + 0x30),iVar1,
                   *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 * 4));
      iVar1 = *(int *)(param_1 + 0x34);
      *(undefined4 *)(iVar5 + 0x70) = 0xffffffff;
      if (iVar1 == 0) {
        return -0x20464f45;
      }
    }
    *(undefined4 *)(iVar5 + 0x70) = 0xffffffff;
  } while (iVar1 != 0);
  return -0x20464f45;
}
