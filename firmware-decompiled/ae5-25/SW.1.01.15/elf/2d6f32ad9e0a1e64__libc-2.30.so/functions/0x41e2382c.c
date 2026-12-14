// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtime、gettimeofday、strlen、key_encryptsession_pk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e2382c
// 地址：0x41e2382c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e2382c(int param_1)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  des_block *pdVar7;
  timeval local_28;
  netobj local_20;

  puVar6 = *(undefined4 **)(param_1 + 0x24);
  if (puVar6[5] != 0) {
    local_20.n_len = 5;
    local_20.n_bytes = (char *)0x0;
    iVar2 = rtime((sockaddr_in *)(puVar6 + 6),(rpc_timeval *)(puVar6 + 10),(rpc_timeval *)&local_20)
    ;
    if (iVar2 < 0) {
      puVar6[10] = 0;
      puVar6[0xb] = 0;
    }
    else {
      gettimeofday(&local_28,(__timezone_ptr_t)0x0);
      uVar4 = puVar6[0xb];
      uVar5 = uVar4;
      if (uVar4 < (uint)local_28.tv_usec) {
        uVar5 = uVar4 + 0xf4000;
      }
      iVar2 = puVar6[10] - local_28.tv_sec;
      if (uVar4 < (uint)local_28.tv_usec) {
        uVar5 = uVar5 + 0x240;
      }
      puVar6[10] = iVar2;
      if (uVar4 < (uint)local_28.tv_usec) {
        iVar2 = iVar2 + -1;
      }
      puVar6[0xb] = uVar5 - local_28.tv_usec;
      if (uVar4 < (uint)local_28.tv_usec) {
        puVar6[10] = iVar2;
      }
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  local_20.n_bytes = (char *)(puVar6 + 0x1a);
  pdVar7 = (des_block *)(puVar6 + 0x18);
  (pdVar7->key).high = *(u_int32_t *)(param_1 + 0x18);
  puVar6[0x19] = uVar3;
  sVar1 = strlen(local_20.n_bytes);
  local_20.n_len = sVar1 + 1;
  iVar2 = key_encryptsession_pk((char *)puVar6[2],&local_20,pdVar7);
  if (-1 < iVar2) {
    puVar6[0xf] = (pdVar7->key).high;
    puVar6[0x10] = puVar6[0x19];
    puVar6[0xd] = 0;
    puVar6[0xe] = *puVar6;
  }
  return -1 < iVar2;
}
