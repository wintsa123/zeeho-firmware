// 功能：功能未能确认；块设备的入队路径（blk_queue_resize_tags），调用 init_tag_map。
// 名称：blk_queue_resize_tags
// 地址：0xc051c820
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_queue_resize_tags(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  void *__src;
  void *__src_00;

  puVar2 = *(undefined4 **)(param_1 + 0x288);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0xfffffffa;
  }
  else {
    iVar3 = puVar2[4];
    if (iVar3 < param_2) {
      if (puVar2[5] == 1) {
        __src_00 = (void *)*puVar2;
        __src = (void *)puVar2[1];
        iVar1 = init_tag_map(param_1,puVar2,param_2);
        if (iVar1 == 0) {
          mmiocpy((void *)*puVar2,__src_00,iVar3 << 2);
          mmiocpy((void *)puVar2[1],__src,(iVar3 + 0x1f >> 5) << 2);
          kfree(__src_00);
          kfree(__src);
          uVar4 = 0;
        }
        else {
          uVar4 = 0xfffffff4;
        }
      }
      else {
        uVar4 = 0xfffffff0;
      }
    }
    else {
      puVar2[3] = param_2;
      uVar4 = 0;
    }
  }
  return uVar4;
}
