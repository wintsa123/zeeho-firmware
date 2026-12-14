// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_000245d8、FUN_0008a950、FUN_0008603c、FUN_00097222，使用字符串 "PATH"，并访问全局量 LAB_0004bd7c，根据条件分支处理。
// 名称：FUN_0004bd5c
// 地址：0x4bd5c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004bd5c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int local_14;

  if (param_1 == 0) {
    return;
  }
  iVar4 = param_1;
  local_14 = param_2;
  if (param_3 == 0) {
    local_14 = FUN_00084db4("PATH");
    param_3 = FUN_000245d8(param_2,&local_14);
    if (param_3 == 0) {
      uVar1 = 1;
      goto LAB_0004bd7c;
    }
    if (param_1 != 0x56) {
      param_2 = param_3;
    }
    iVar3 = param_3;
  }
  else {
    iVar3 = 0;
  }
  pcVar2 = "%s is %s\n";
  if (param_1 != 0x56) {
    pcVar2 = "%s\n";
  }
  FUN_0008a950(pcVar2,param_2,param_3,&DAT_000b27cc,iVar4);
  FUN_0008603c(iVar3);
  FUN_00097222();
  uVar1 = 0;
LAB_0004bd7c:
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(uVar1);
}
