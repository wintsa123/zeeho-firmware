// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_surfacemanager_create、builtin_strncpy，使用字符串 "Fram"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015f34
// 地址：0x15f34
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int FUN_00015f34(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;

  iVar1 = dfb_surfacemanager_create(param_1,*(undefined4 *)(*dfb_fbdev + 0x14),param_3 + 4);
  if (iVar1 == 0) {
    param_6[0x1a] = 0;
    *param_6 = 3;
    param_6[2] = 0x13;
    param_6[3] = 0x13;
    param_6[0x19] = 0x21f;
    param_6[9] = 1;
    param_6[10] = 1;
    param_6[0xb] = 1;
    param_6[0xc] = 1;
    builtin_strncpy((char *)(param_6 + 0x1b),"Fram",4);
    builtin_strncpy((char *)(param_6 + 0x1d),"ffer",4);
    builtin_strncpy((char *)(param_6 + 0x1c),"e Bu",4);
    builtin_strncpy((char *)(param_6 + 0x1f),"ory",4);
    builtin_strncpy((char *)(param_6 + 0x1e)," Mem",4);
    param_6[0xd] = 1;
    param_6[0xe] = 1;
    param_6[0xf] = 1;
    param_6[0x10] = 1;
    param_6[0x11] = 1;
    param_6[0x12] = 1;
    param_6[0x13] = 1;
    param_6[0x14] = 1;
    param_6[0x15] = 1;
    param_6[0x16] = 1;
    param_6[0x17] = 1;
    param_6[0x18] = 1;
    *(undefined4 *)(param_4 + 4) = param_1;
    *(undefined4 *)(*dfb_fbdev + 0x2cc) = *(undefined4 *)(param_3 + 4);
  }
  return iVar1;
}
