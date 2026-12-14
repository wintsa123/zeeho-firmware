// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ffurl_read_complete、av_log，使用字符串 "Erroneous Message size %d not following stand…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081940
// 地址：0x81940
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00081940(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = ffurl_read_complete(*(undefined4 *)(param_1 + 4),param_4,0x600,param_4,param_4);
  if (iVar1 < 1) {
    return 0xfffffffb;
  }
  if (iVar1 == 0x600) {
    uVar2 = *param_4;
    *param_2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
    uVar2 = param_4[1];
    *param_3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
    return 0;
  }
  av_log(param_1,0x10,"Erroneous Message size %d not following standard\n",iVar1);
  return 0xffffffea;
}
