// 功能：判断连接是否满足 PQ KEM 使用条件：检查 KEM 组偏好与协商标志返回布尔；入参 param_1，返回布尔判断结果。
// 名称：FUN_0051cce0
// 地址：0x51cce0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0051cce0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int local_10;
  uint local_c;

  if ((param_1 == 0) || (*(int *)(param_1 + 0xb4) == 0)) {
    bVar4 = false;
  }
  else {
    cVar1 = FUN_004ad578(param_1);
    if (cVar1 == '\x01') {
      for (local_c = 0; local_c < *(uint *)(param_1 + 0x54c); local_c = local_c + 1) {
        local_10 = 0;
        uVar2 = FUN_004f29f4(param_1 + 0x53c,local_c,&local_10);
        iVar3 = FUN_004fbab4(uVar2);
        if (((iVar3 != 0) && (local_10 != 0)) &&
           (*(int *)(**(int **)(param_1 + 0xb4) + 0x2c) == *(int *)(local_10 + 0x24))) {
          return true;
        }
      }
      bVar4 = false;
    }
    else {
      bVar4 = *(int *)(param_1 + 0x54c) != 0;
    }
  }
  return bVar4;
}
