// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5c5e8、FUN_ram_02e5c528、FUN_ram_02e5bb36、FUN_ram_02e6869e、value，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4f3b4
// 地址：0x2e4f3b4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e4f3b4(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if ((param_1[1] == 0) || (*param_1 == 0)) {
    return;
  }
  uVar1 = FUN_ram_02e5c5e8(9);
  if (param_2 <= uVar1) {
    iVar2 = FUN_ram_02e5c528(9);
    iVar3 = *(int *)(iVar2 + 0x10);
    uVar1 = param_2 + iVar3;
    if (*(uint *)(iVar2 + 8) < uVar1) {
      iVar5 = *(uint *)(iVar2 + 8) - iVar3;
      iVar3 = FUN_ram_02e5bb36(param_1[1],iVar3 + *(int *)(iVar2 + 4),iVar5);
      if (iVar3 < 0) {
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AecDataWrite",0x1c42);
        FUN_ram_02e6869e("AudioFile_Write Fail, return value(%d), write length(%d)\n",iVar3,param_2)
        ;
      }
      uVar1 = param_2 - iVar5;
      iVar5 = param_1[1];
      iVar3 = *(int *)(iVar2 + 4);
      uVar4 = uVar1;
    }
    else {
      iVar3 = iVar3 + *(int *)(iVar2 + 4);
      iVar5 = param_1[1];
      uVar4 = param_2;
    }
    iVar3 = FUN_ram_02e5bb36(iVar5,iVar3,uVar4);
    if (*(uint *)(iVar2 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(iVar2 + 8);
    }
    FUN_ram_02e5c48c(9,uVar1);
    if (iVar3 < 0) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AecDataWrite",0x1c53);
      FUN_ram_02e6869e("AudioFile_Write Fail, return value(%d), write length(%d)\n",iVar3,param_2);
    }
  }
  return;
}
