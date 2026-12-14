// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_des_init、av_des_crypt、av_des_mac、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00078428
// 地址：0x78428
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00078428(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint unaff_r5;
  int iVar1;
  undefined1 auStack_1a8 [392];

  if (param_2 == 0) {
    return -1;
  }
  if (0x30 < param_3) {
    unaff_r5 = 0;
  }
  if (param_3 < 0x31) {
    unaff_r5 = 1;
  }
  if (param_3 < *(ushort *)(param_1 + 0xc) + 0x10 + (uint)*(ushort *)(param_1 + 0xe) +
                (uint)*(ushort *)(param_1 + 0x10)) {
    unaff_r5 = unaff_r5 | 1;
  }
  if (unaff_r5 == 0) {
    av_des_init(auStack_1a8,param_4,0xc0);
    av_des_crypt(auStack_1a8,param_1 + 0x48,param_2 + 0x30,1,0,1);
    av_des_init(auStack_1a8,param_1 + 0x48,0x40,0);
    av_des_crypt(auStack_1a8,param_1 + 0x50,0,1,0,0);
    iVar1 = *(ushort *)(param_1 + 0xc) + 0x10 + (uint)*(ushort *)(param_1 + 0xe);
    av_des_init(auStack_1a8,param_1 + 0x50,0x40,0);
    av_des_mac(auStack_1a8,(void *)(param_1 + 0x58),param_2 + iVar1,*(ushort *)(param_1 + 0x10) >> 3
              );
    iVar1 = memcmp((void *)((uint)*(ushort *)(param_1 + 0x10) + iVar1 + param_2),
                   (void *)(param_1 + 0x58),8);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
