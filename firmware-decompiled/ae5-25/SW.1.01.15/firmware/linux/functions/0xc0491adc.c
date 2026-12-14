// 功能：通用迭代写 vfs_iter_write：校验 write_iter 回调与模式标志，构造 kiocb/iov_iter 调用 f_op->write_iter，处理 O_APPEND 并触发 fsnotify 写事件
// 名称：vfs_iter_write
// 地址：0xc0491adc
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_iter_write(int param_1,uint *param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int aiStack_40 [3];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  if (*(int *)(*(int *)(param_1 + 0x14) + 0x14) == 0) {
    iVar3 = -0x16;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x1c);
    if ((uVar2 & 0x400) == 0) {
      uStack_28 = 0;
    }
    else {
      uStack_28 = 2;
    }
    if ((int)(uVar2 << 0xf) < 0) {
      uStack_28 = uStack_28 | 4;
    }
    if ((((int)(uVar2 << 0x13) < 0) ||
        (*(int *)(*(int *)(**(int **)(param_1 + 0x8c) + 0x1c) + 0x34) << 0x1b < 0)) ||
       (*(int *)(**(int **)(param_1 + 0x8c) + 0xc) << 0x1f < 0)) {
      uStack_28 = uStack_28 | 0x10;
    }
    aiStack_40[2] = *param_3;
    uStack_34 = param_3[1];
    if ((int)(uVar2 << 0xb) < 0) {
      uStack_28 = uStack_28 | 0x20;
    }
    *param_2 = *param_2 | 1;
    uStack_30 = 0;
    aiStack_40[1] = 0;
    uStack_2c = 0;
    uStack_24 = 0;
    aiStack_40[0] = param_1;
    iVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x14))(aiStack_40);
    if (iVar3 == -0x211) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0491bb4);
      (*pcVar1)();
    }
    if (0 < iVar3) {
      *param_3 = aiStack_40[2];
      param_3[1] = uStack_34;
      puVar5 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
      if ((*puVar5 & 0xf000) == 0x4000) {
        uVar4 = 0x40000002;
      }
      else {
        uVar4 = 2;
      }
      if ((*(uint *)(param_1 + 0x20) & 0x4000000) == 0) {
        __fsnotify_parent(param_1 + 8,*(int *)(param_1 + 0xc),uVar4);
        fsnotify(puVar5,uVar4,param_1 + 8,1,0,0);
        return iVar3;
      }
    }
  }
  return iVar3;
}
