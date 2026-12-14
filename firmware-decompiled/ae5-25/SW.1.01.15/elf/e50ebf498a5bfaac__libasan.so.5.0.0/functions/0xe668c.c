// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3ae4、FUN_000e3604、FUN_000e6f10、failed，使用字符串 "Waiting on the process failed (errno %d). "，并访问全局量 DAT_00189984，根据条件分支处理。
// 名称：FUN_000e668c
// 地址：0xe668c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e668c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c [2];

  uVar1 = FUN_000e3ae4(param_1,&local_10,0);
  iVar2 = FUN_000e3604(uVar1,local_c);
  if ((iVar2 != 0) && (local_10 = 0xffffffff, DAT_00189984 != 0)) {
    FUN_000e6f10("Waiting on the process failed (errno %d).\n",local_c[0]);
    local_10 = 0xffffffff;
  }
  return local_10;
}
