// 功能：实现 CRC_FLOW_AddFcs：设置、写入或发送数据；调用 CsrMblkGetLength、CsrMblkIterateRegion、__stack_chk_fail，操作全局量 DAT_0027844d，根据条件分支处理，包含循环遍历。
// 名称：CRC_FLOW_AddFcs
// 地址：0x27849c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CRC_FLOW_AddFcs(int param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar4;
  byte *pbVar3;
  uint uVar5;
  int iVar6;
  undefined2 local_16;
  int local_14;

  pbVar2 = (byte *)(param_1 + 0x26);
  local_14 = __stack_chk_guard;
  if (pbVar2 == pbVar2 + *(byte *)(param_1 + 8)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    pbVar4 = pbVar2;
    do {
      pbVar3 = pbVar4 + 1;
      uVar5 = (uint)*(ushort *)(((*pbVar4 ^ uVar5) & 0xff) * 2 + 0x31ed9c) ^ uVar5 >> 8;
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar2 + *(byte *)(param_1 + 8));
  }
  iVar6 = *(int *)(param_1 + 0x10);
  local_16 = (undefined2)uVar5;
  if (iVar6 != 0) {
    uVar1 = CsrMblkGetLength(iVar6);
    CsrMblkIterateRegion(iVar6,0,uVar1,&DAT_0027844d,&local_16);
  }
  iVar6 = __stack_chk_guard;
  *(char *)(param_1 + 0x24) = (char)local_16;
  *(char *)(param_1 + 0x25) = (char)((ushort)local_16 >> 8);
  *(undefined2 *)(param_1 + 10) = 2;
  if (local_14 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
