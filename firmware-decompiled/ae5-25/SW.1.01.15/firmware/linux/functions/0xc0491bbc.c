// 功能：底层读 vfs_read 的 __vfs_read 分支：优先用 f_op->read，否则用 read_iter，构造迭代器处理 O_DIRECT/O_APPEND 等标志后调用
// 名称：__vfs_read
// 地址：0xc0491bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int __vfs_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [24];
  int aiStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;

  pcVar3 = *(code **)(*(int *)(param_1 + 0x14) + 8);
  if (pcVar3 == (code *)0x0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x10) != 0) {
      uVar2 = *(uint *)(param_1 + 0x1c);
      if ((uVar2 & 0x400) == 0) {
        uStack_20 = 0;
      }
      else {
        uStack_20 = 2;
      }
      if ((int)(uVar2 << 0xf) < 0) {
        uStack_20 = uStack_20 | 4;
      }
      if ((((int)(uVar2 << 0x13) < 0) ||
          (*(int *)(*(int *)(**(int **)(param_1 + 0x8c) + 0x1c) + 0x34) << 0x1b < 0)) ||
         (*(int *)(**(int **)(param_1 + 0x8c) + 0xc) << 0x1f < 0)) {
        uStack_20 = uStack_20 | 0x10;
      }
      aiStack_38[2] = *param_4;
      uStack_2c = param_4[1];
      if ((int)(uVar2 << 0xb) < 0) {
        uStack_20 = uStack_20 | 0x20;
      }
      uStack_28 = 0;
      aiStack_38[1] = 0;
      uStack_24 = 0;
      uStack_1c = 0;
      uStack_58 = param_2;
      uStack_54 = param_3;
      aiStack_38[0] = param_1;
      iov_iter_init(auStack_50,0,&uStack_58,1,param_3);
      iVar1 = (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(aiStack_38,auStack_50);
      if (iVar1 == -0x211) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)software_udf(2,0xc0491c68);
        (*pcVar3)();
      }
      *param_4 = aiStack_38[2];
      param_4[1] = uStack_2c;
      return iVar1;
    }
    iVar1 = -0x16;
  }
  else {
    iVar1 = (*pcVar3)();
  }
  return iVar1;
}
