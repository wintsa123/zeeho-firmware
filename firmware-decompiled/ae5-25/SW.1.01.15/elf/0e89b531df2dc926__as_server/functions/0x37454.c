// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000372b8、FUN_000368cc、FUN_00036874、FUN_0003a7c0、FUN_000370a8，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00037454
// 地址：0x37454
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00037454(int param_1,void *param_2,size_t param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_30;
  size_t local_2c;

  if (param_4 == 2) {
    uVar5 = 2;
  }
  else {
    uVar5 = 1;
  }
  iVar4 = 0;
  do {
    local_2c = param_3;
    iVar2 = FUN_000372b8(param_1,&local_30,uVar5);
    sVar1 = local_2c;
    if (iVar2 != 0) {
      uVar5 = FUN_000368cc(*(undefined4 *)(param_1 + 0x1c));
      uVar3 = FUN_00036874(*(undefined4 *)(param_1 + 0x1c));
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041188,0x1e2,
                   "name:%s getPopBuffer errcode:%d totalSize:%d\n",uVar5,iVar2,uVar3);
      FUN_000370a8(param_1);
      return iVar4;
    }
    if (param_2 == (void *)0x0) {
      iVar2 = FUN_00036f7c(param_1,local_2c);
      if (iVar2 != 0) goto LAB_000374cc;
    }
    else {
      memcpy(param_2,local_30,local_2c);
      iVar2 = FUN_00036f7c(param_1,sVar1);
      if (iVar2 != 0) {
LAB_000374cc:
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041188,
                     0x1f5,"updateUser err\n");
        return iVar4;
      }
      param_2 = (void *)((int)param_2 + local_2c);
    }
    param_3 = param_3 - local_2c;
    iVar4 = iVar4 + local_2c;
    if ((int)param_3 < 1 || param_4 != 0) {
      return iVar4;
    }
  } while( true );
}
