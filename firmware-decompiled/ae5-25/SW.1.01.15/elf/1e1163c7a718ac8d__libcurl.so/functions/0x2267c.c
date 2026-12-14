// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023ba0、FUN_00023c6c、thunk_FUN_00023ad8，操作全局量 DAT_00059100，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002267c
// 地址：0x2267c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002267c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 auStack_28 [20];

  FUN_00023ba0(auStack_28,10000);
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      uVar3 = FUN_00023c6c(auStack_28);
      return uVar3;
    }
    bVar4 = 0x7e < bVar1;
    if (bVar1 != 0x7f) {
      bVar4 = 0x1f < bVar1;
    }
    if ((((!bVar4 || (bVar1 == 0x7f || bVar1 == 0x20)) ||
         (bVar1 == 0x5c || (bVar1 == 0x22 || bVar1 == 0x27))) &&
        (iVar2 = thunk_FUN_00023ad8(auStack_28,&DAT_00059100,1), iVar2 != 0)) ||
       (iVar2 = thunk_FUN_00023ad8(auStack_28,param_1,1), iVar2 != 0)) break;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return 0;
}
