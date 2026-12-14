// 功能：写结束回调：generic_write_end 写入数据，失败时 fat_write_failed，成功则更新 inode 时间并置脏。
// 名称：fat_write_end
// 地址：0xc04d9a28
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat_write_end(undefined4 param_1,int *param_2,uint param_3,int param_4,uint param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar2 = *param_2;
  uVar4 = param_5;
  uVar3 = generic_write_end();
  uVar1 = (uint)uVar3;
  if (uVar1 < param_5) {
    fat_write_failed(param_2,(int)((ulonglong)uVar3 >> 0x20),param_3 + param_5,
                     param_4 + (uint)CARRY4(param_3,param_5),uVar4,param_6,param_7,param_8);
  }
  if (((int)uVar1 < 0) || (*(int *)(iVar2 + -0x30) << 0x1a < 0)) {
    return uVar1;
  }
  current_time(&uStack_28,iVar2);
  *(undefined4 *)(iVar2 + 0x48) = uStack_28;
  *(undefined4 *)(iVar2 + 0x4c) = uStack_24;
  *(undefined4 *)(iVar2 + 0x40) = uStack_28;
  *(undefined4 *)(iVar2 + 0x44) = uStack_24;
  *(uint *)(iVar2 + -0x30) = *(uint *)(iVar2 + -0x30) | 0x20;
  __mark_inode_dirty(iVar2,7);
  return uVar1;
}
