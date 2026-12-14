// 功能：发送 TEST UNIT READY 命令检查设备就绪，处理 UNIT ATTENTION 重试并返回 sense 信息。
// 名称：scsi_test_unit_ready
// 地址：0xc059917c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 scsi_test_unit_ready(int param_1,undefined4 param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 uStack_2e;
  undefined2 uStack_2a;

  uStack_2e = 0;
  uStack_2a = 0;
  pbVar2 = param_4;
  if (param_4 == (byte *)0x0) {
    pbVar2 = (byte *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  }
  do {
    uVar1 = scsi_execute_req_flags(param_1,&uStack_2e,3,0,0,pbVar2,param_2,param_3,0);
    if ((int)((uint)*(byte *)(param_1 + 0xa8) << 0x1f) < 0) {
      if (((pbVar2 == (byte *)0x0) || ((*pbVar2 & 0x70) != 0x70)) || (pbVar2[1] != 6)) {
joined_r0xc0599212:
        if (param_4 == (byte *)0x0) {
          kfree(pbVar2);
          return uVar1;
        }
        return uVar1;
      }
      *(byte *)(param_1 + 0xa8) = *(byte *)(param_1 + 0xa8) | 2;
    }
    else if (pbVar2 == (byte *)0x0) goto joined_r0xc0599212;
    if ((((*pbVar2 & 0x70) != 0x70) || (pbVar2[1] != 6)) || (param_3 = param_3 + -1, param_3 == 0))
    goto joined_r0xc0599212;
  } while( true );
}
