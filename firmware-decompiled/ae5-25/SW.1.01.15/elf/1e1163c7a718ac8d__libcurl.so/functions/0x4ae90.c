// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00020e30、FUN_00020dc4、connect、FUN_0001e740，使用字符串 "REFUSED_STREAM, retrying a fresh connect"，并访问全局量 DAT_0007587c，根据条件分支处理。
// 名称：FUN_0004ae90
// 地址：0x4ae90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ae90(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  *param_2 = 0;
  if (((-1 < (int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b)) ||
      ((*(uint *)(*(int *)(iVar4 + 0x1b4) + 0x44) & 0x40003) != 0)) &&
     (iVar1 = *(uint *)(param_1 + 0x90) + *(uint *)(param_1 + 0xa0),
     *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0xa4) +
     (uint)CARRY4(*(uint *)(param_1 + 0x90),*(uint *)(param_1 + 0xa0)) == 0 && iVar1 == 0)) {
    if (((-1 < *(char *)(iVar4 + 0x1b0)) ||
        (((int)((uint)*(byte *)(param_1 + 0x117) << 0x1d) < 0 &&
         ((*(uint *)(*(int *)(iVar4 + 0x1b4) + 0x44) & 3) == 0)))) ||
       (*(int *)(param_1 + 0x61c) == 0xb)) {
      iVar3 = (uint)*(byte *)(param_1 + 0xb98) << 0x1d;
      if (-1 < iVar3) {
        return 0;
      }
      FUN_00020e30(param_1,"REFUSED_STREAM, retrying a fresh connect",iVar1,iVar3,param_4);
      *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0xfb;
    }
    iVar1 = *(int *)(param_1 + 0x7f4);
    *(int *)(param_1 + 0x7f4) = iVar1 + 1;
    if (4 < iVar1) {
      FUN_00020dc4(param_1,"Connection died, tried %d times before giving up",5);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      return 0x37;
    }
    FUN_00020e30(param_1,"Connection died, retrying a fresh connect (retry count: %d)",iVar1 + 1,
                 iVar1,param_4);
    iVar1 = (*DAT_0007587c)(*(undefined4 *)(param_1 + 0xaf4));
    *param_2 = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
    FUN_0001e740(iVar4,1);
    *(byte *)(iVar4 + 0x1b1) = *(byte *)(iVar4 + 0x1b1) | 0x80;
    if (((*(uint *)(*(int *)(iVar4 + 0x1b4) + 0x44) & 3) != 0) &&
       (*(int *)(param_1 + 0x9c) != 0 || *(int *)(param_1 + 0x98) != 0)) {
      bVar2 = *(byte *)(param_1 + 0xb9a) | 8;
      *(byte *)(param_1 + 0xb9a) = bVar2;
      FUN_00020e30(param_1,"state.rewindbeforesend = TRUE",*(int *)(param_1 + 0x98),bVar2,param_4);
    }
  }
  return 0;
}
