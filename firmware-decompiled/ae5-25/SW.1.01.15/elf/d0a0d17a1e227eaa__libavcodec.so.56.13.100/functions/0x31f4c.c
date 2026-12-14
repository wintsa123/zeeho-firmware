// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtoul、av_isspace，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00031f4c
// 地址：0x31f4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00031f4c(int param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  char *local_1c [2];

  *(undefined4 *)(param_1 + 0x4c) = 1;
  puVar4 = (ulong *)(param_1 + 4);
  local_1c[0] = param_2;
  do {
    uVar2 = strtoul(local_1c[0],local_1c,0x10);
    puVar5 = puVar4 + 1;
    *puVar4 = uVar2;
    while( true ) {
      pcVar1 = local_1c[0];
      if ((*local_1c[0] != ',') && (iVar3 = av_isspace(), iVar3 == 0)) break;
      local_1c[0] = pcVar1 + 1;
    }
    puVar4 = puVar5;
  } while (puVar5 != (ulong *)(param_1 + 0x44));
  return;
}
