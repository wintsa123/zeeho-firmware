// 功能：FUSE statfs：若当前进程不被允许访问仅填魔数 0x65735546；否则发送 FUSE_STATFS（opcode 0x11）请求获取 block 数、剩余块、文件数等并回填 statfs，失败保留魔数。
// 名称：fuse_statfs
// 地址：0xc04e7254
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_statfs(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_b0 [2];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 600);
  mmioset(auStack_b0,0,0x48);
  iVar1 = fuse_allow_current_process(uVar2);
  if (iVar1 == 0) {
    *param_2 = 0x65735546;
  }
  else {
    __memzero(&uStack_68,0x50);
    uStack_a8 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x128);
    uStack_a4 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 300);
    uStack_a0 = 0;
    auStack_b0[0] = 0x11;
    uStack_7c = 1;
    uStack_78 = 0x50;
    puStack_74 = &uStack_68;
    iVar1 = fuse_simple_request(uVar2,auStack_b0);
    if (iVar1 == 0) {
      param_2[1] = uStack_40;
      param_2[2] = uStack_68;
      param_2[3] = uStack_64;
      *param_2 = 0x65735546;
      param_2[4] = uStack_60;
      param_2[5] = uStack_5c;
      param_2[6] = uStack_58;
      param_2[7] = uStack_54;
      param_2[0xf] = uStack_38;
      param_2[8] = uStack_50;
      param_2[9] = uStack_4c;
      param_2[0xe] = uStack_3c;
      param_2[10] = uStack_48;
      param_2[0xb] = uStack_44;
      return;
    }
  }
  return;
}
