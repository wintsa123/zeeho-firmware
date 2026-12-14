// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004b564、free、FUN_000204c8、FUN_0004b5d4、FUN_000497ac，使用字符串 "P2P: Stop any on-going P2P FIND"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ddc8
// 地址：0x4ddc8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004ddc8(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined1 param_10)

{
  int iVar1;
  undefined1 auStack_1a4 [388];
  undefined4 local_20;

  if (((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) &&
     (iVar1 = FUN_0004b564(param_1,0,param_10,param_3), iVar1 == 0)) {
    free(*(void **)(*param_1 + 0xf0));
    *(undefined4 *)(*param_1 + 0xf0) = 0;
    FUN_000204c8(2,"P2P: Stop any on-going P2P FIND");
    FUN_0004b5d4(param_1);
    if ((((int)((uint)*(byte *)(param_1 + 0x312) << 0x1d) < 0) ||
        (param_3 = FUN_000497ac(param_1,param_3), -1 < param_3)) &&
       (iVar1 = FUN_0004c9a8(param_1,auStack_1a4,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_9,0), iVar1 == 0)) {
      FUN_00053d90(*(undefined4 *)(*param_1 + 0x60),auStack_1a4);
      local_20 = param_2;
      iVar1 = FUN_0004c070(param_1,1);
      if (iVar1 != 0) {
        FUN_0004af7c(iVar1,auStack_1a4,0);
        return 0;
      }
    }
  }
  return 0xffffffff;
}
