// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ae8c、FUN_0003059c、FUN_0002aee4、FUN_0002cd80、FUN_000305a8，操作全局量 DAT_00059340，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002af6c
// 地址：0x2af6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002af6c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 25000;
  if (param_2 != -1) {
    iVar3 = param_2;
  }
  iVar1 = FUN_0002ae8c(&DAT_00059340);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_0003059c(0x28);
    if (iVar2 == 0) {
      FUN_0002aee4(&DAT_00059340);
    }
    else {
      if (iVar3 == 0x7fffffff) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
      }
      else {
        iVar3 = FUN_0002cd80(iVar3,param_3,iVar2,0);
        if (iVar3 == 0) {
          FUN_0002aee4(&DAT_00059340);
          FUN_000305a8(iVar2);
          return 0;
        }
        *(int *)(iVar2 + 0x18) = iVar3;
      }
      FUN_00031dec(iVar2);
      *(undefined4 *)(iVar2 + 0x10) = param_1;
      FUN_0001ff30(param_1);
      FUN_0002ed24(iVar2 + 4);
    }
  }
  return iVar2;
}
