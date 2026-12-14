// 功能：为新连接记录创建时间：分配 0x20 节点，调用 vtable 取当前时间并加上时间戳偏移，把节点加入创建时间链表并递增计数，失败释放返回 -1。
// 名称：FUN_00427298
// 地址：0x427298
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00427298(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong local_18;
  undefined4 *local_c;

  local_c = (undefined4 *)aws_mem_calloc(*param_1,1,0x20);
  *local_c = *param_1;
  local_c[6] = param_2;
  local_18 = 0;
  iVar1 = (**(code **)(param_1[1] + 0x10))(&local_18);
  if (iVar1 == 0) {
    lVar3 = FUN_004259e4(param_1[0x3a],param_1[0x3b],1000,1000000000,0);
    *(longlong *)(local_c + 4) = lVar3 + local_18;
    FUN_00425314(param_1 + 0xd,local_c + 1);
    param_1[0xc] = param_1[0xc] + 1;
    uVar2 = 0;
  }
  else {
    aws_mem_release(*local_c,local_c);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
