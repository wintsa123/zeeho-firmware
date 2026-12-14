// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3ae4、FUN_000e3604、FUN_000e6f10、failed，使用字符串 "Waiting on the process failed (errno %d). "，并访问全局量 DAT_00189984，根据条件分支处理。
// 名称：FUN_000e6640
// 地址：0xe6640
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e6640(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  iVar2 = FUN_000e3ae4(param_1,auStack_10,1);
  iVar3 = FUN_000e3604(iVar2,&local_c);
  if (iVar3 == 0) {
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
    if (DAT_00189984 != 0) {
      FUN_000e6f10("Waiting on the process failed (errno %d).\n",local_c);
      return false;
    }
  }
  return bVar1;
}
