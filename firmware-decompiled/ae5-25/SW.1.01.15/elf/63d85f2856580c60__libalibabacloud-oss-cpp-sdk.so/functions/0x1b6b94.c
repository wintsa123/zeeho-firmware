// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b800c、FUN_001b6d7c、FUN_001b6dca、FUN_001b610e、FUN_001b6cd2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001b6b94
// 地址：0x1b6b94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b6b94(int param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_10;
  char local_9;

  iVar4 = *(int *)(param_1 + 0x70) + -1;
  cVar2 = FUN_001b800c(param_1);
  local_9 = '\0';
  if (cVar2 == '*') {
    local_9 = FUN_001b6d7c(param_1);
  }
  else if (cVar2 == '/') {
    local_9 = FUN_001b6dca(param_1);
  }
  if (local_9 == '\x01') {
    if (*(char *)(param_1 + 0x98) != '\0') {
      local_10 = 0;
      if ((*(int *)(param_1 + 0x74) == 0) ||
         (cVar3 = FUN_001b610e(*(undefined4 *)(param_1 + 0x74),iVar4), cVar3 == '\x01')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        if ((cVar2 == '*') &&
           (cVar2 = FUN_001b610e(iVar4,*(undefined4 *)(param_1 + 0x70)), cVar2 == '\x01')) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          local_10 = 1;
        }
      }
      FUN_001b6cd2(param_1,iVar4,*(undefined4 *)(param_1 + 0x70),local_10);
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
