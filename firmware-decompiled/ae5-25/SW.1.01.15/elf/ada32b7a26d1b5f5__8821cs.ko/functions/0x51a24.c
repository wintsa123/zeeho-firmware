// 功能：实现 associated_clients_update：设置、写入或发送数据；调用 rtw_end_of_queue_search、FUN_0004ef74、__local_bh_enable_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：associated_clients_update
// 地址：0x51a24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void associated_clients_update(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_18;

  if (param_2 != 1) {
    return;
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar2 = *(int **)(param_1 + 0x14e8);
  uStack_18 = param_4;
  while (iVar1 = rtw_end_of_queue_search(param_1 + 0x14e8,piVar2), iVar1 == 0) {
    iVar1 = (int)(piVar2 + -0x2f9);
    piVar2 = (int *)*piVar2;
    FUN_0004ef74(param_1,iVar1,param_3);
  }
  __local_bh_enable_ip(0x51a68,0x200);
  return;
}
