// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0002dbb0、FUN_0002c908、FT_Stream_ReleaseFrame、FT_Stream_Seek，操作全局量 LAB_0002debe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ddfc
// 地址：0x2ddfc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002ddfc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  int local_1d0;
  int local_1cc;
  undefined4 local_1c8 [4];
  undefined1 auStack_1b8 [388];
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 *local_2c;

  local_1d0 = 0;
  memset(local_1c8,0,0x1a0);
  local_1c8[0] = param_6;
  local_30 = 0x1000;
  local_34 = auStack_1b8;
  local_2c = param_1;
  memset(param_1 + 6,0,0x94);
  param_1[9] = 0x320000;
  param_1[8] = 0xff9c0000;
  param_1[0xb] = 2;
  param_1[0x27] = 0x2210;
  param_1[0xc] = 0x10000;
  param_1[0xf] = 0x10000;
  *param_1 = 0xffff;
  param_1[1] = 0xffff;
  param_1[2] = 0xffff;
  param_1[3] = 0xffff;
  param_1[4] = 0xffff;
  param_1[5] = 0xffff;
  param_1[0x20] = 0xffff;
  param_1[0x21] = 0xffff;
  param_1[0x22] = 0xffff;
  param_1[0x2b] = 0xffff;
  iVar1 = FUN_0002dbb0(param_2,param_3,&local_1d0,&local_1cc);
  if (iVar1 == 0) {
    iVar1 = FUN_0002c908(local_1c8,local_1d0,local_1cc + local_1d0);
    if (param_2[7] != 0) goto LAB_0002debe;
  }
  else if (param_2[7] != 0) {
    return iVar1;
  }
  FT_Stream_ReleaseFrame(*param_2,&local_1d0);
LAB_0002debe:
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1[0x21] != 0xffff) {
    return 0;
  }
  iVar1 = param_1[0x1d];
  if ((iVar1 != 0) && (param_1[0x1e] != 0)) {
    memset(param_1 + 0x2c,0,0x168);
    param_1[0x5e] = 7;
    param_1[0x5f] = 1;
    param_1[0x7f] = 0xffffffff;
    param_1[0x5d] = 0x27a000;
    param_1[0x81] = 0xf5c;
    memset(local_1c8,0,0x1a0);
    local_1c8[0] = param_6;
    local_30 = 0x2000;
    local_34 = auStack_1b8;
    local_2c = param_1 + 0x2c;
    iVar1 = FT_Stream_Seek(param_4,iVar1 + param_5);
    if ((iVar1 != 0) || (iVar1 = FT_Stream_EnterFrame(param_4,param_1[0x1e]), iVar1 != 0)) {
      return iVar1;
    }
    iVar1 = FUN_0002c908(local_1c8,*(undefined4 *)(param_4 + 0x20),*(undefined4 *)(param_4 + 0x24));
    FT_Stream_ExitFrame(param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfe;
  }
  iVar1 = 0;
  if ((param_1[0x83] != 0) &&
     (iVar1 = FT_Stream_Seek(param_4,param_1[0x83] + param_1[0x1d] + param_5), iVar1 == 0)) {
    iVar1 = FUN_0002dd24(param_1 + 0x86,param_4,1);
    if (iVar1 == 0) {
      iVar1 = FUN_0002c590(param_1 + 0x86,param_1 + 0x8e,0);
    }
  }
  return iVar1;
}
