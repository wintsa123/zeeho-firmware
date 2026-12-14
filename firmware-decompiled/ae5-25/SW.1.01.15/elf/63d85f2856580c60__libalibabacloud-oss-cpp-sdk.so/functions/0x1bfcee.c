// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c5868、FUN_001c5890、FUN_001c58b8、FUN_001c590a、FUN_001bf50c，操作全局量 DAT_0027c668，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bfcee
// 地址：0x1bfcee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001bfcee(undefined4 param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_c = param_2;
  local_18 = FUN_001c5868(param_1);
  do {
    local_14 = FUN_001c5890(param_1);
    iVar3 = FUN_001c58b8(&local_18,&local_14);
    if (iVar3 == 0) {
      return local_c;
    }
    local_10 = FUN_001c590a(&local_18);
    if (*(int *)(local_10 + 0x1c) == 1) {
      cVar2 = FUN_001bf50c(local_c);
      if ((cVar2 == '\x01') &&
         (cVar2 = FUN_001be836(local_c,*(undefined4 *)(local_10 + 0x18)), cVar2 == '\x01')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        return DAT_0027c668;
      }
      local_c = FUN_001be310(local_c,*(undefined4 *)(local_10 + 0x18));
    }
    else if (*(int *)(local_10 + 0x1c) == 2) {
      cVar2 = FUN_001bf52e(local_c);
      if (cVar2 != '\x01') {
        return DAT_0027c668;
      }
      local_c = FUN_001be996(local_c,local_10);
      iVar3 = FUN_001bbcec();
      if (local_c == iVar3) {
        return DAT_0027c668;
      }
    }
    FUN_001c58e8(&local_18);
  } while( true );
}
