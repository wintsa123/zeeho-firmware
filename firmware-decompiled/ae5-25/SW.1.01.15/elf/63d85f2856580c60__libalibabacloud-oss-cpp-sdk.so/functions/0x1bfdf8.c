// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c5868、FUN_001c5890、FUN_001c58b8、FUN_001bc7a8、FUN_001c590a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001bfdf8
// 地址：0x1bfdf8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bfdf8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_c = param_3;
  local_18 = FUN_001c5868(param_2);
  do {
    local_14 = FUN_001c5890(param_2);
    iVar2 = FUN_001c58b8(&local_18,&local_14);
    if (iVar2 == 0) {
      FUN_001bc7a8(param_1,local_c);
      return param_1;
    }
    local_10 = FUN_001c590a(&local_18);
    if (*(int *)(local_10 + 0x1c) == 1) {
      cVar1 = FUN_001bf50c(local_c);
      if ((cVar1 == '\x01') &&
         (cVar1 = FUN_001be836(local_c,*(undefined4 *)(local_10 + 0x18)), cVar1 == '\x01')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        FUN_001bc7a8(param_1,param_4);
        return param_1;
      }
      local_c = FUN_001be310(local_c,*(undefined4 *)(local_10 + 0x18));
    }
    else if (*(int *)(local_10 + 0x1c) == 2) {
      cVar1 = FUN_001bf52e(local_c);
      if (cVar1 != '\x01') {
        FUN_001bc7a8(param_1,param_4);
        return param_1;
      }
      local_c = FUN_001be996(local_c,local_10);
      iVar2 = FUN_001bbcec();
      if (local_c == iVar2) {
        FUN_001bc7a8(param_1,param_4);
        return param_1;
      }
    }
    FUN_001c58e8(&local_18);
  } while( true );
}
