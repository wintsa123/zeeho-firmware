// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000135ec、FUN_000127a8、FUN_0001282a、FUN_000135f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000128bc
// 地址：0x128bc
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000128bc(int param_1,undefined4 *param_2,char *param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *local_1c;

  puVar4 = param_2;
  pcVar5 = param_3;
  local_1c = param_4;
  uVar1 = FUN_000135ec(*(undefined4 *)(param_1 + 0xc));
  *param_2 = uVar1;
  local_1c = param_3;
  do {
    iVar2 = FUN_000127a8(local_1c,&local_1c);
    if (iVar2 == 0) {
      return 0;
    }
    if ((iVar2 != 1) || (*local_1c != '.')) {
      iVar3 = FUN_0001282a(param_1,uVar1,param_2,local_1c,iVar2,puVar4,pcVar5);
      if (iVar3 != 0) {
        FUN_000135f4(param_1,uVar1);
        return iVar3;
      }
      FUN_000135f4(param_1,uVar1);
      uVar1 = *param_2;
    }
    local_1c = local_1c + iVar2;
  } while( true );
}
