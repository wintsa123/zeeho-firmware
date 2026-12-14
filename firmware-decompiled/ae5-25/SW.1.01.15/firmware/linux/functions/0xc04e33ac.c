// 功能：FUSE lseek 入口：SEEK_END(2) 时持 inode 锁刷新属性再调用 generic_file_llseek；SEEK_DATA/SEEK_HOLE(3/4) 时持锁走 fuse_lseek；其他 whence 直接 generic_file_llseek。
// 名称：fuse_file_llseek
// 地址：0xc04e33ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_file_llseek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    uint param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)(param_1 + 0x10);
  if (param_5 == 2) {
    down_write(iVar2 + 100);
    uVar3 = fuse_update_attributes(iVar2,0,param_1);
    iVar1 = (int)uVar3;
    if (iVar1 == 0) {
      iVar1 = generic_file_llseek(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,2);
    }
    up_write(iVar2 + 100);
    return iVar1;
  }
  if ((int)param_5 < 3) {
    if (param_5 < 2) {
      iVar2 = generic_file_llseek();
      return iVar2;
    }
  }
  else if (param_5 - 3 < 2) {
    down_write(iVar2 + 100);
    iVar1 = fuse_lseek(param_1,extraout_r1,param_3,param_4,param_5);
    up_write(iVar2 + 100);
    return iVar1;
  }
  return -0x16;
}
