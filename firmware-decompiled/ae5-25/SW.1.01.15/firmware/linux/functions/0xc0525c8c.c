// 功能：功能未能确认；块设备的发送路径（__blk_send_generic.constprop.0），调用 blk_get_request、blk_rq_set_block_pc、blk_execute_rq。
// 名称：__blk_send_generic.constprop.0
// 地址：0xc0525c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __blk_send_generic_constprop_0
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = blk_get_request(param_1,1,0x2400000,param_4,param_4);
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    blk_rq_set_block_pc();
    *(undefined4 *)(uVar1 + 0xd4) = 6000;
    **(undefined1 **)(uVar1 + 0xb0) = 0x1b;
    *(undefined1 *)(*(int *)(uVar1 + 0xb0) + 4) = param_3;
    *(undefined2 *)(uVar1 + 0xb4) = 6;
    uVar2 = blk_execute_rq(param_1,param_2,uVar1,0);
    blk_put_request(uVar1);
  }
  return uVar2;
}
