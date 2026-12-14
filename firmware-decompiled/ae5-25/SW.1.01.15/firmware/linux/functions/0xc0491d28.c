// 功能：内核写文件 kernel_write 的 __kernel_write 路径：校验 FMODE_WRITE，限制写入量 0x7ffff000，调用 __vfs_write 并更新 f_pos，写后对普通文件发 fsnotify 事件
// 名称：__kernel_write
// 地址：0xc0491d28
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __kernel_write(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  uint uStack_20;
  uint uStack_1c;

  if (*(int *)(param_1 + 0x20) << 0xd < 0) {
    uVar5 = *(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 8);
    *(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 8) = 0;
    DataSynchronizationBarrier(7);
    InstructionSynchronizationBarrier(0xf);
    if (0x7fffefff < param_3) {
      param_3 = 0x7ffff000;
    }
    uVar1 = __vfs_write(param_1,param_2,param_3);
    *(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 8) = uVar5;
    DataSynchronizationBarrier(7);
    InstructionSynchronizationBarrier(0xf);
    if ((int)uVar1 < 1) {
      uVar4 = (uint)&uStack_20 & 0xffffe000;
    }
    else {
      puVar6 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
      if ((*puVar6 & 0xf000) == 0x4000) {
        uVar5 = 0x40000002;
      }
      else {
        uVar5 = 2;
      }
      uVar4 = *(uint *)(param_1 + 0x20) & 0x4000000;
      if (uVar4 == 0) {
        __fsnotify_parent(param_1 + 8,*(int *)(param_1 + 0xc),uVar5);
        uStack_20 = uVar4;
        uStack_1c = uVar4;
        fsnotify(puVar6,uVar5,param_1 + 8,1);
      }
      uVar4 = (uint)&uStack_20 & 0xffffe000;
      iVar2 = *(int *)(uVar4 + 0xc);
      uVar3 = *(uint *)(iVar2 + 0x3c0);
      *(uint *)(iVar2 + 0x3c0) = uVar3 + uVar1;
      *(uint *)(iVar2 + 0x3c4) =
           *(int *)(iVar2 + 0x3c4) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
    }
    iVar2 = *(int *)(uVar4 + 0xc);
    uVar4 = *(uint *)(iVar2 + 0x3d0);
    *(uint *)(iVar2 + 0x3d0) = uVar4 + 1;
    *(uint *)(iVar2 + 0x3d4) = *(int *)(iVar2 + 0x3d4) + (uint)(0xfffffffe < uVar4);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
