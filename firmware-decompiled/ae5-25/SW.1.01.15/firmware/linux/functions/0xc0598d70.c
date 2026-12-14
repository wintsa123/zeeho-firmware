// 功能：带标志的 SCSI 命令执行封装：调用 scsi_execute，分配 sense 缓冲并归一化 sense 头返回。
// 名称：scsi_execute_req_flags
// 地址：0xc0598d70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
scsi_execute_req_flags
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  undefined4 uVar2;

  if (param_6 == 0) {
    uVar2 = scsi_execute();
    iVar1 = 0;
  }
  else {
    iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x2408000);
    if (iVar1 == 0) {
      return 0x4000000;
    }
    uVar2 = scsi_execute(param_1,param_2,param_3,param_4,param_5,iVar1,param_7,param_8,param_11,
                         param_12,param_9);
    scsi_normalize_sense(iVar1,0x60,param_6);
  }
  kfree(iVar1);
  return uVar2;
}
