// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000143d4、fprintf、magic、mismatch，使用字符串 "magicID3"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012ff0
// 地址：0x12ff0
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_00012ff0(int param_1)

{
  byte bVar1;
  byte bVar2;
  int param2;
  int iVar3;
  uint uVar4;
  byte *local_30;
  byte local_2c [16];

  local_30 = local_2c;
  local_2c[8] = 0;
  local_2c[9] = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[4] = 0;
  local_2c[5] = 0;
  local_2c[6] = 0;
  local_2c[7] = 0;
  param2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))(*(int **)(param_1 + 0x44),local_30,10);
  if (param2 == 10) {
    bVar1 = local_30[2];
    *(undefined2 *)(param_1 + 200) = *(undefined2 *)local_30;
    *(byte *)(param_1 + 0xca) = bVar1;
    uVar4 = FUN_000143d4(&local_30,3,1,"magicID3",1);
    if (uVar4 == 0x494433) {
      bVar2 = *local_30;
      *(byte *)(param_1 + 0xcb) = bVar2;
      bVar1 = local_30[1];
      *(byte *)(param_1 + 0xcc) = bVar1;
      *(byte *)(param_1 + 0xcd) = local_30[2];
      uVar4 = (local_30[3] & 0x7f) << 0x15 | (local_30[4] & 0x7f) << 0xe | local_30[6] & 0x7f |
              (local_30[5] & 0x7f) << 7;
      *(uint *)(param_1 + 0xd0) = uVar4;
      local_30 = local_30 + 3;
      fprintf(stdout,"[AST][INF]Version: ID3V2.%d.%d headerSize=%d\n",(uint)bVar2,(uint)bVar1,uVar4)
      ;
      return 1;
    }
    fprintf(stdout,"[AST][INF]MP3 file magic(ID3) mismatch(%08X != %08X).\n",uVar4,0x494433);
    return 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
  if (iVar3 == 0) {
    fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
    return 0;
  }
  fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
  return 0;
}
