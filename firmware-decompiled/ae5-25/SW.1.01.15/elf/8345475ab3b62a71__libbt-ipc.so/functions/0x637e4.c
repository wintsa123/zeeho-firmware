// 功能：清理指定对端地址的 SDP 客户端查询队列：取消并释放该地址所有排队查询，输出队列/会话状态。
// 名称：lib_sdp_client_clean_queue
// 地址：0x637e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_sdp_client_clean_queue(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  uVar1 = bd_addr_to_str();
  bw_debug(0,"SDPC %s,%s","lib_sdp_client_clean_queue",uVar1);
  if ((DAT_0015a554 == '\0') || (iVar2 = memcmp(param_1,&DAT_0015a562,6), iVar2 != 0)) {
    if ((DAT_0015a7b4 == '\0') || (iVar2 = memcmp(param_1,&DAT_0015a7c2,6), iVar2 != 0)) {
      if (DAT_0015aa14 == '\0') {
        return;
      }
      iVar2 = 2;
      iVar3 = memcmp(param_1,&DAT_0015aa22,6);
      iVar5 = 0x4c0;
      if (iVar3 != 0) {
        return;
      }
    }
    else {
      iVar2 = 1;
      iVar5 = 0x260;
    }
  }
  else {
    iVar2 = 0;
    iVar5 = 0;
  }
  piVar4 = *(int **)((int)&DAT_0015a568 + iVar5);
  if (piVar4 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      piVar4 = (int *)*piVar4;
      iVar3 = iVar3 + 1;
    } while (piVar4 != (int *)0x0);
  }
  DAT_0015a54c = 0;
  bw_debug(0,"\t state:%d,queue:%d",(&DAT_0015a558)[iVar2 * 0x98],iVar3);
  if ((&DAT_0015a558)[iVar2 * 0x98] == 0) {
    FUN_00062850(&DAT_0015a554 + iVar5);
    return;
  }
  return;
}
