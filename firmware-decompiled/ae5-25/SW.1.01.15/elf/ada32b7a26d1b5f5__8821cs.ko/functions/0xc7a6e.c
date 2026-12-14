// 功能：实现 w_indir_sdio_88xx：处理相关业务逻辑；调用 FUN_000c75be、FUN_000c773e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：w_indir_sdio_88xx
// 地址：0xc7a6e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int w_indir_sdio_88xx(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;

  (**(code **)(*(int *)(param_1 + 300) + 100))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x48);
  if (param_4 == 1) {
    if (*(int *)(param_1 + 0x1cc) == 0) {
      if ((param_2 & 1) == 0) {
        iVar1 = FUN_000c75be(param_1,param_2,param_3,1);
      }
      else {
        iVar1 = FUN_000c75be(param_1,param_2,param_3);
        if (iVar1 == 0) {
          iVar1 = FUN_000c75be(param_1,param_2 + 1,param_3 >> 8,0);
        }
      }
    }
    else if ((param_2 & 1) == 0) {
      iVar1 = FUN_000c773e(param_1,param_2,param_3,1);
    }
    else {
      iVar1 = FUN_000c773e(param_1,param_2,param_3,0);
      if (iVar1 == 0) {
        iVar1 = FUN_000c773e(param_1,param_2 + 1,param_3 >> 8,0);
      }
    }
  }
  else if (param_4 == 2) {
    if (*(int *)(param_1 + 0x1cc) == 0) {
      if ((param_2 & 3) == 0) {
        iVar1 = FUN_000c75be(param_1,param_2,param_3,2);
      }
      else {
        iVar1 = FUN_000c75be(param_1,param_2,param_3);
        if (((iVar1 == 0) && (iVar1 = FUN_000c75be(param_1,param_2 + 1,param_3 >> 8,0), iVar1 == 0))
           && (iVar1 = FUN_000c75be(param_1,param_2 + 2,param_3 >> 0x10,0), iVar1 == 0)) {
          iVar1 = FUN_000c75be(param_1,param_2 + 3,param_3 >> 0x18,0);
        }
      }
    }
    else if ((param_2 & 3) == 0) {
      iVar1 = FUN_000c773e(param_1,param_2,param_3,2);
    }
    else {
      iVar1 = FUN_000c773e(param_1,param_2,param_3,0);
      if (((iVar1 == 0) && (iVar1 = FUN_000c773e(param_1,param_2 + 1,param_3 >> 8,0), iVar1 == 0))
         && (iVar1 = FUN_000c773e(param_1,param_2 + 2,param_3 >> 0x10,0), iVar1 == 0)) {
        iVar1 = FUN_000c773e(param_1,param_2 + 3,param_3 >> 0x18,0);
      }
    }
  }
  else if (param_4 == 0) {
    if ((*(char *)(param_1 + 0x23c) == '\x01') || (*(int *)(param_1 + 0x1cc) == 0)) {
      iVar1 = FUN_000c75be(param_1,param_2,param_3,0);
    }
    else {
      iVar1 = FUN_000c773e(param_1,param_2,param_3,0);
    }
  }
  else {
    iVar1 = 0;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x68))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x48);
  return iVar1;
}
