// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018a6c、open64、unlink、dup2、close，使用字符串 "/dev/__null__"，根据条件分支处理。
// 名称：FUN_00015144
// 地址：0x15144
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00015144(void)

{
  int iVar1;

  iVar1 = FUN_00018a6c("/dev/__null__",0x2180,0x103,0);
  if (iVar1 == 0) {
    iVar1 = open64("/dev/__null__",2);
    unlink("/dev/__null__");
    if (-1 < iVar1) {
      dup2(iVar1,0);
      dup2(iVar1,1);
      dup2(iVar1,2);
      if (iVar1 < 3) {
        return;
      }
      close(iVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}
