// 功能：底层写 __vfs_write：优先用 f_op->write，否则 write_iter，构造 iovec 迭代器并调用，处理 O_APPEND 定位
// 名称：__vfs_write
// 地址：0xc0491c70
// 组件：Linux
// 反编译器：Ghidra 12.2

int __vfs_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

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

  pcVar3 = *(code **)(*(int *)(param_1 + 0x14) + 0xc);
  if (pcVar3 == (code *)0x0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x14) == 0) {
      iVar1 = -0x16;
    }
    else {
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
      iov_iter_init(auStack_50,1,&uStack_58,1,param_3);
      iVar1 = (**(code **)(*(int *)(param_1 + 0x14) + 0x14))(aiStack_38,auStack_50);
      if (iVar1 == -0x211) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)software_udf(2,0xc0491d1e);
        (*pcVar3)();
      }
      if (0 < iVar1) {
        *param_4 = aiStack_38[2];
        param_4[1] = uStack_2c;
        return iVar1;
      }
    }
  }
  else {
    iVar1 = (*pcVar3)();
  }
  return iVar1;
}
